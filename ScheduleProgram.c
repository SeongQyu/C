// 시작시 stack 저장 O, 일정 추가시 pushAt활용 O,popAt구현 O,pushAt_daily구현 O, popAt
// popAt 삭제후 전체일정 조회하면 index마지막 값이 비어서 출력됨(count_schedule줄여야 할 듯) stack초기화가 안 된 듯 함 O, 
// 일정추가 제일 빠른 일정을 추가하면 전체 조회에서 나오지 않음(stack에 적재가 되지 않는 듯함) O, 삭제 할 일정이 없는데 메뉴선택이 출력됨 O
// 삭제기능도 수행 후 파일을 바로 삭제하는 것이 아닌 종료 후 결과가 일괄적으로 반영되게 구현O, UI좀 개선?

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <dirent.h>
#include <sys/stat.h>

int count_schedule=0;   // 전체 일정 수
const char *dir_path="/Users/jeonseong-gyu/Desktop/Developer/c/com/버전01/schedule/"; // 파일 경로
int is_changed=0; // 변경 값이 있다면 종료시 파일에 저장
char *remove_fullpath[50];   // 삭제할 파일 경로 저장할 배열
int index_remove=0; // 삭제할 파일들 저장 배열 Index

typedef struct{ // 날짜별 세부 일정
    int time;
    char todo[50];
}Task;

typedef struct{ // 날짜별 일정
    char day[50];
    Task *tasks;
    int capacity;
    int count; // 날마다 세부 일정이 몇 개 있는 지 확인
    int changed; // 일정별 변화 감지
}Daily_schedule;

Daily_schedule *schedule_list=NULL;

int is_txt_file(const char *filename){  // 파일형식 검사
    int len=strlen(filename);
    
    return (len>4&&strcmp(filename+len-4,".txt")==0);
    // ./..와 같은 이름을 가진 파일과 형식에 맞지않는 .txt파일을 거름
}

void push(Daily_schedule schedule){ // 시스템실행시 초기파일들을 stack에 추가
    schedule_list[count_schedule++]=schedule;

    if(count_schedule >= 2){ // 일정 두 개이상이면 오름차순 sorting   
        for(int i=0;i<count_schedule-1;i++){
            int max=0;
            for(int j=1;j<count_schedule-i;j++){
                if(strcmp(schedule_list[j].day,schedule_list[max].day) > 0){max=j;}
            }
            Daily_schedule temp_ds = schedule_list[count_schedule-i-1];
            schedule_list[count_schedule-i-1]=schedule_list[max];
            schedule_list[max]=temp_ds;
        }
    }
}

// 파일 open
int count_files() {
    DIR *dir = opendir(dir_path);

    if (dir == NULL) {
        printf("폴더를 열 수 없거나 경로가 잘못되었습니다.\n");
        return -1;
    }

    int file_count = 0;
    struct dirent *entry;

    while((entry=readdir(dir))!=NULL){

        if(!is_txt_file(entry->d_name)) // 실행 시 ".Ds.Store(mac에서 자동생성)" 가 출력되어서 생략하기 위한 검사 
            continue;

        // readdir을 하면 ./ ../ 항목1/ 항목2 식으로 읽어들여서 ./ ..를 생략하기 위한 코드
        if(strcmp(entry->d_name,".")==0||strcmp(entry->d_name,"..")==0)
        continue;

        char full_path[200];
        sprintf(full_path,"%s%s",dir_path,entry->d_name);

        struct stat st;
        if(stat(full_path,&st)==0&&!S_ISDIR(st.st_mode)){
            printf("[파일] %s (크기: %lld butes)\n",entry->d_name, (long long)st.st_size);
            file_count++;

    }

    printf("\n");
    closedir(dir);
    return file_count;
}
}

//프로그램 시작시 Stack에 스케줄을 저장
void load_schedule(int stack_size) {
    
    // 파일 없으면 종료
    if (stack_size <= 0) return;

    schedule_list = (Daily_schedule*)malloc(sizeof(Daily_schedule) * stack_size); // 일정 stack
    if (schedule_list == NULL) {
        printf("메모리 할당 실패\n");
        exit(1);
    }

    DIR *dir = opendir(dir_path);
    if (dir == NULL) return;

    char str[200];
    char *p_token;
    char *p_next_token;

    struct dirent *entry;   // 읽은 폴더를 담을 포인터

    while ((entry = readdir(dir)) != NULL) {    // 열어볼 파일이 없을 때까지 반복
        if (!is_txt_file(entry->d_name)) continue; // txt파일형식인지 확인

        char full_path[200];    // 경로 합칠 공간

        // /Users/jeonseong-gyu/Desktop/Developer/c/com/버전01/schedule/ d_name값으로 저장됨
        sprintf(full_path, "%s%s", dir_path, entry->d_name);

        FILE *fp = fopen(full_path, "r");
        if (fp == NULL) continue;

        Daily_schedule ds;
        int name_len = strlen(entry->d_name) - 4; // 파일형식 뒤 .txt를 제외한 이름길이
        strncpy(ds.day, entry->d_name, name_len); // 파일 이름(날짜)을 구조체 day에 저장
        ds.day[name_len] = '\0';

        ds.capacity = 10; // 초기 세부일정 배열 크기 값 10으로 초기화
        ds.count = 0; // 세부 일정값 0으로 초기화
        ds.changed=0; // 내용 변경 감지값을 0으로 초기화
        ds.tasks = (Task*)malloc(sizeof(Task) * ds.capacity); // 세부일정 stack

        // 2. fgets + strtok_r 로 파일 한 줄씩 읽기
        while (fgets(str, sizeof(str), fp)) {
            if (strlen(str) != 0) {
                p_token = strtok_r(str, " \t\r\n", &p_next_token);
                if (p_token != NULL && strlen(p_token) != 0) {
                    if (ds.count == ds.capacity) {  // 일정 수가 capacity(stack용량)과 같아지면 늘리기
                        ds.capacity += 10;
                        Task *temp = (Task*)malloc(sizeof(Task) * ds.capacity);
                        for (int i = 0; i < ds.count; i++) temp[i] = ds.tasks[i]; // 용량 늘리기위해 임시배열 생성 후 값 복사
                        free(ds.tasks); // 꽉찬 배열을 해제 후
                        ds.tasks = temp; // 새 배열(임시)를 가르키게 함
                    }
                    ds.tasks[ds.count].time = atoi(p_token);

                    p_token = strtok_r(NULL, "\r\n", &p_next_token);
                    if (p_token != NULL) {
                        strcpy(ds.tasks[ds.count].todo, p_token);
                        ds.count++;
                    }
                }
            }
        }

        fclose(fp);
        push(ds);
    }
    closedir(dir);
}

// 전체일정을 조회
void show_schedule() {
    if (count_schedule == 0 || schedule_list == NULL) {
        printf("\n등록된 일정이 없습니다.\n\n");
        return;
    }

    printf("\n[전체 일정 확인]\n");
    
    for (int i = 0; i < count_schedule; i++) {
        printf("\n[%d] 날짜: %s  일정 수:%d\n", i + 1, schedule_list[i].day,schedule_list[i].count);
        printf("\n");
    }
}

void show_task(){ // 입력받은 날짜 세부 일정 출력

    if(count_schedule==0){  // 등록된 일정이 없다면 종료
        printf("\n등록된 일정이 없습니다.\n");
        return;
    }
    int day;
    int check_todo=0;
    
    printf("\n[일정 조회]\n\n");
    printf("확인하실 날짜를 입력하세요(8자리): ");
    scanf("%d",&day);
    
    if(count_schedule==0||schedule_list==NULL){
        printf("\n일정이 없습니다.\n");
        return;
    }

    // 반복문 이용하여 입력값과 stack값 비교 후 있으면 값 출력
    for(int i=0;i<count_schedule;i++){
        int count_task=0;

        if(atoi(schedule_list[i].day)==day){
            printf("\n[%s 일정]\n\n",schedule_list[i].day);

            for(int j=0;j<schedule_list[i].count;j++){  // 해당 날 일정 수 만큼 반복 후 출력
                printf("[%d:00] %s\n\n",schedule_list[i].tasks[j].time,schedule_list[i].tasks[j].todo);
                count_task++;
                check_todo=1;   
            }
            printf("\n");
        }
    }

    if(check_todo==0) printf("해당 날에 일정이 없습니다.\n\n");
}

// 세부일정 pushAt
void pushAt_daily(Task new_task,int index){
    // capacity용량 부족하면 늘려주기
    if(schedule_list[index].capacity==schedule_list[index].count) schedule_list[index].capacity+=10;

    int adress=-1;
    int adress_af;
    char full_path[200];
    Task *templist=(Task *)malloc(sizeof(Task)*schedule_list[index].capacity);

    // 삽입할 곳 찾기
    for(int i=schedule_list[index].count-1;i>=0;i--){
        if(schedule_list[index].tasks[i].time<new_task.time){
            adress=i;
            break;
        }
    }

    // 삽입할 곳전까지 복사
    for(int j=0;j<=adress;j++){
        templist[j]=schedule_list[index].tasks[j];
    }

    templist[adress+1]=new_task;
    schedule_list[index].count++;
    adress_af=adress+1;

    if(adress+2<=schedule_list[index].count){
        for(int x=adress+2;x<schedule_list[index].count;x++){
            templist[x]=schedule_list[index].tasks[adress_af];
            adress_af++;
        }
    }
    
    free(schedule_list[index].tasks);
    schedule_list[index].tasks=templist;
    schedule_list[index].changed=1;
    is_changed=1;
}

void pushAt(Daily_schedule new_task){
    Daily_schedule *temp_dslist=(Daily_schedule *)malloc(sizeof(Daily_schedule)*(count_schedule+1));
    int adress=0;

    for(int i=count_schedule-1;i>=0;i--){
        // 입력받은 새 날짜와 스택에 저장되어 있는 날짜를 index뒤부터 비교하여 새 날짜가 더 크면 Index값 저장
        if(strcmp(schedule_list[i].day,new_task.day) < 0){ 
            adress=i;
            temp_dslist[i+1]=new_task;
            break;
        }
        else { // 입력받은 새 날짜가 제일 작으면 Index맨 앞 값(0)
            adress=0;
            temp_dslist[adress]=new_task;
        }  
    }
    
    if(adress!=0){
    // 임시 작은 값 주사 전까지 복사
    for(int i=0;i<=adress;i++){
        temp_dslist[i]=schedule_list[i];
    }
    
    // 나머지 값 복사
    for(int i=adress+2;i<count_schedule+1;i++){
        temp_dslist[i]=schedule_list[i-1];
    }
}
    else if(adress==0){
        temp_dslist[adress]=new_task;
        for(int i=1;i<count_schedule+1;i++) temp_dslist[i]=schedule_list[i-1];
    }
    
    count_schedule++; // 공간 재 설정

    // 동적메모리 해제 후 재 할당
    // schedule_list를 해제하면 기존 가르키던 temp_dslist의 주소값 즉 temp도 같이 해제됨
    free(schedule_list);
    schedule_list=temp_dslist;
    is_changed=1;
}

// 날짜 추가
void add_day(){ // 중복검사 후 일정 구조체 -> pushAt으로 보내 stack에 저장
    char input_day[50]; // 추가할 날짜
    char full_path[200];

    printf("추가할 날짜를 입력하세요(8자리): ");
    scanf("%s",input_day);

    sprintf(full_path,"%s%s.txt",dir_path,input_day); // 입력받은 날짜와 디렉터리 주소를 합침
    
    for(int i=0;i<count_schedule;i++){ // 중복검사
        if(strcmp(schedule_list[i].day,input_day)==0){
            printf("중복된 파일이 일정이 있습니다.\n");
            return;
        }
    }

    Daily_schedule new_day;

    //입력받은 새 날짜를 구조체화
    strcpy(new_day.day,input_day);  
    new_day.capacity=10; // 기본적으로 10칸 지정
    new_day.count=0;
    new_day.changed=1; // 추가정보니 기본적으로 1로 초기화하여 종료시 저장되게 함
    new_day.tasks=(Task *)malloc(sizeof(Task)*new_day.capacity);
    
    pushAt(new_day);  // 구조체화 한 입력한 날짜 pushAt
}

// 세부 일정 추가 (중복검사 추가해야 함)
void add_daily(){ // 세부일정 추가 후 구조체화 후 pushAt_daily로 보냄
    char search_day[50];
    char full_path[200];
    int index; // 날짜 구조체 주소 값 저장
    int time; // 시간
    char todo[50]; // 할 일
    Task temp;

    if(count_schedule==0){
        printf("일정이 없습니다.\n");
        return;
    }

    printf("세부일정을 추가할 날짜를 입력하세요(8자리)");
    printf("\n[0] 취소\n");
    printf("메뉴 입력: ");
    scanf("%s",search_day);

    if(strcmp(search_day,"0")==0) return;

    for(int i=0;i<count_schedule;i++){// 해당 날짜가 있는 지 검사
        if(strcmp(schedule_list[i].day,search_day)==0){ // 있으면 세부일정 추가
            for(int x=0;x<schedule_list[i].count;x++){
                //printf("")
            }
            printf("[시간 입력]: (24h): ");
            scanf("%d",&time);
            for(int j=0;j<schedule_list[i].count;j++){
                if(schedule_list[i].tasks[j].time==time){ // 세부일정 중복검사
                    printf("해당시간에 이미 일정이 있습니다.\n");
                    return;
                }    
            }

            printf("[일정 입력]: \n");
            printf("[0.] 취소: ");
            scanf("%s",todo);
            if(strcmp(todo,"0")==0) {
                printf("\n");
                return;}
            index=i; // 세부일정 저장할 날짜구조체 주소 값 저장
            sprintf(full_path,"%s%s.txt",dir_path,search_day);
        
            strcpy(temp.todo,todo);
            temp.time=time;
            pushAt_daily(temp,index);
            return;
            
        }
        
        else if(i==count_schedule-1) { // 일별 스케줄
            printf("\n해당 날에 일정이 없습니다.\n");
            return;}
    }    
}

//  일정 추가
void add_schedule(){ 
    int select;
    
    //printf("\n********* 일정 추가 *********\n\n");
    printf("\n[스케줄 추가]\n\n");
    printf("* [1] 일별 일정 추가\n\n");
    printf("* [2] 세부 일정 추가\n\n");
    printf("* [0] 취소\n\n");
    //printf("*****************************\n");
    printf("메뉴 선택: ");
    scanf("%d",&select);

    if(select==1)
        add_day();
    else if(select==2)
        add_daily();
    else if(select==0) return;
}

// 날짜 삭제
void popAt(Daily_schedule remove_schedule){
    int temp_index=0;
    int adress;
    char full_path[200];
    Daily_schedule *temp_dslist=(Daily_schedule *)malloc(sizeof(Daily_schedule)*(count_schedule));
    
    for(int i=0;i<count_schedule;i++){
        if (strcmp(schedule_list[i].day,remove_schedule.day)==0){
            free(schedule_list[i].tasks); // 메모리 누수방지위해 삭제 할 일정에 있는 tasks동적메모리 해제
            count_schedule--; // 전체출력을 위해 감소
            adress=i; // 조회 후 Index값 저장
            break;
        }
        else temp_dslist[temp_index++]=schedule_list[i];
    }

    for(int j=adress+1;j<count_schedule+1;j++){
        temp_dslist[temp_index++]=schedule_list[j];
    }


    free(schedule_list); 
    schedule_list=temp_dslist;    
    remove_fullpath[index_remove]=malloc(sizeof(char)*256);
    sprintf(remove_fullpath[index_remove],"%s%s.txt",dir_path,remove_schedule.day); // 삭제할 경로들을 배열에 저장
    index_remove++;
    printf("경로: %s\n삭제할 파일 수: %d\n",remove_fullpath[index_remove-1],index_remove);
}

// 세부 일정 popAt
void popAt_daily(Daily_schedule remove_task,int remove_index){

    if(remove_task.count==0){   // 입력받은 날에 등록된 일정이 없다면 return
        printf("해당 날에 일정이 없습니다.\n");
        return;
    }

    int remove_time;
    int adress=-1;
    printf("삭제할 시간을 입력하세요(24h): ");
    scanf("%d",&remove_time);

    for(int i=0;i<remove_task.count;i++){ // 삭제할 값 주소 찾기
        if(remove_task.tasks[i].time==remove_time) {
            adress=i;
            break;}
    }

    if(adress==-1){ // 없으면 다른 동작 없이 종료
        printf("해당 시간에 일정이 없습니다.\n");
        return;
    }

    Task *temp=(Task *)malloc(sizeof(Task)*remove_task.capacity);
    
    for(int i=0;i<adress;i++){ // 삭제할 위치 전까지 복사
        temp[i]=remove_task.tasks[i];
    }

    for(int j=adress+1;j<remove_task.count;j++){
        temp[j-1]=remove_task.tasks[j];
    }

    free(schedule_list[remove_index].tasks);
    schedule_list[remove_index].tasks=temp;
    schedule_list[remove_index].count--; // 세부일정 수 감소
    schedule_list[remove_index].changed=1;
    is_changed=1;
}

void update_todo(Daily_schedule update_day, int update_index){     // 세부일정 내용 변경 (종료 후 변경사항이 저장이 안 됨)
    
    if(count_schedule==0||update_day.count==0){ // 전체 일정이 없거나 등록된 세부일정이 없을 때
        printf("\n등록된 일정이 없습니다.\n");
        return;
    }

    int update_time;
    char update_todo[50];

    printf("\n[]");
    printf("\n* 수정할 시간을 입력하세요(24h) ");
    printf("\n* [0] 취소\n");
    printf("입력: ");
    scanf("%d",&update_time);

    if(update_time==0) return;
    
    for(int i=0;i<update_day.count;i++){        // 입력받은 시간이 있는 지 검사
        if(update_time==update_day.tasks[i].time){      // 있으면 수정
            printf("변경할 내용을 입력하세요: ");
            scanf("%s",update_todo);
            strcpy(schedule_list[update_index].tasks[i].todo,update_todo);
            is_changed=1; // 변경사항이 있으면 종료시 stack내용 파일에 저장
            schedule_list[update_index].changed=1;   // 변경 사항이 있는 파일들만 저장
            return;
        }

        else if(i==update_day.count-1) printf("해당 시간에 일정이 없습니다\n");
    }
}

// 일정 수정(삭제, 수정등)
void update_schedule(){
    if(count_schedule==0){
        printf("\n등록된 일정이 없습니다.\n");
        return;
    }
    int select;
    int adress=-1;
    char update_day[50];

    printf("\n\n* 수정할 날짜를 입력하세요(8자리): ");
    scanf("%s",update_day);

    for(int i=0;i<count_schedule;i++){
        if(strcmp(schedule_list[i].day,update_day)==0){adress=i;} 

        else if(adress==-1&&i==count_schedule-1){
            printf("\n해당 날에 일정이 없습니다.\n\n");
            return;
        }
    }

    printf("\n* [1] 날짜 삭제\n");
    printf("\n* [2] 세부일정 삭제\n");
    printf("\n* [3] 세부일정 수정\n");
    printf("\n* [0] 취소\n");
    printf("\n입력: ");
    scanf("%d",&select);

    if(select==1)
        popAt(schedule_list[adress]);
    else if(select==2){
        popAt_daily(schedule_list[adress],adress);
    }
    else if(select==3){
        update_todo(schedule_list[adress],adress);
    }
    else if(select==0) return;

    else printf("\n잘못된 입력입니다.\n\n");
}

// 일정변경 있으면 저장
void save(){
    char full_path[200];
    FILE *fp=NULL;
    
    if(is_changed==1){
        for(int i=0;i<count_schedule;i++){
            if(schedule_list[i].changed==1){ // 파일 변경이 있다면 저장
                sprintf(full_path,"%s%s.txt",dir_path,schedule_list[i].day);
                fp=fopen(full_path,"w");
                for(int j=0;j<schedule_list[i].count;j++){ // 세부 일정 저장
                    fprintf(fp, "%d:00 %s\n",schedule_list[i].tasks[j].time,schedule_list[i].tasks[j].todo);
                }
                fclose(fp);
            }
        }
    }

    if(index_remove>=1){    // 0이 아니라는 것은 삭제할 파일이 있다는 뜻이니 삭제 진행
        for(int i =0; i<index_remove;i++){
            printf("\n삭제할 파일 감지");
            remove(remove_fullpath[i]);
            free(remove_fullpath[i]);
        }
    }
    
    printf("변경 내용을 저장하였습니다.\n");
    printf("종료...\n");
    
    for(int j=0;j<count_schedule;j++){  // 세부일정 동적할당 메모리 해제
            free(schedule_list[j].tasks);
        }

    free(schedule_list);
}

// 실행 
void run(){
    int total = count_files(); // 초기일정 크기
    load_schedule(total);

    //UI 출력
    while(1){
        int select;
        printf("* [1] 스케줄확인\t\t\n\n");
        printf("* [2] 특정 스케줄조회\t\n\n");
        printf("* [3] 스케줄추가\t\t\n\n");
        printf("* [4] 일정 변경\t\t\n\n");
        printf("* [0] 종료\t\t\n\n");
        printf("메뉴 선택: ");
        scanf("%d",&select);

        if(select==1)
            show_schedule();
        else if(select==2)
            show_task();
        else if(select==3)
            add_schedule();
        else if(select==4)
            update_schedule();
        else if(select==0){     
            save();
            break;
        }
        else printf("\n잘못된 입력입니다. 다시 입력하세요\n\n");
    }
}

int main(void){
    run();
}
