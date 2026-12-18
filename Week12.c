#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define WORD_COUNT 7
#define WORD_LEN 100
#define ROWS 3
#define COLS 3

/*int main(void){     // 1)
    int arr[2][3]={{10,20,30},{40,50,60}};
    int *ptr=&arr[0][0];

    printf("1차원 포인터로 접근: ");
    for(int i=0;i<6;i++){
        printf("%d ",*(ptr+i));
    }
    printf("\n");
}*/

/*double get_avg(int m[][COLS]){      // 2)
    int *p,*endp;
    double sum=0.0,avg;

    p=&m[0][0];
    endp=&m[ROWS-1][COLS-1];
    while(p<=endp)
        sum+=*p++;
    avg=sum/(ROWS*COLS);
    return avg;
}

int main(void){
    int m[ROWS][COLS]={
        {10,20,30},
        {40,50,60},
        {70,80,90}};

    printf("행렬 전체 원소의 평균은 %4.1f입니다\n",get_avg(m));
}*/

/*int compare(const void *a,const void *b){     // 3)
    int num_a=*(int *)a;
    int num_b=*(int *)b;
    if (num_a>num_b) return 1;
    else if(num_a<num_b)return -1;
    return 0;
}

int main(void){     
    int arr[]={42,17,8,99,23};
    int size=sizeof(arr)/sizeof(arr[0]);

    qsort(arr,size,sizeof(int),compare);
    printf("정렬된 배열: ");
    for(int i=0;i<size;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
}*/

/*int compare(const void*a,const void*b){     // 4)
    return strcmp((const char*)a,(const char*)b);
}
int main(void){
    char words[WORD_COUNT][WORD_LEN];

    printf("%d개의 영문 단어를 입력하세요.\n",WORD_COUNT);
    for(int i=0;i<WORD_COUNT;i++){
        printf("%d번쨰 단어: ",i+1);
        scanf("%s",words[i]);
    }

    qsort(words,WORD_COUNT,WORD_LEN,compare);

    printf("\n정렬된 단어 목록(알파벳 사전순):\n");
    for(int i=0;i<WORD_COUNT;i++)
        printf("%s\n",words[i]);
}*/

/*int add(int a, int b){return a+b;}        5)
int sub(int a, int b){return a-b;}
int mul(int a, int b){return a*b;}

int compute(int x, int y, int(*op)(int,int)){
    return op(x,y);
}

int main(void){
    int a=16,b=7;
    printf("덧셈 결과: %d\n",compute(a,b,add));
    printf("뺄셈 결과: %d\n",compute(a,b,sub));
    printf("곱셈 결과: %d\n",compute(a,b,mul));
}*/