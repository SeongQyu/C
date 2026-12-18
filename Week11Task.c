#include <stdio.h>
#include <stdlib.h>

/*int main(void){      // 1
    char *str[3];
    for(int i=0;i<3;i++){
        printf("%d번째 문자열 입력: ",i+1);
        str[i]=(char *)malloc(100);     // *str는 주소지정이기때문에 공간을 따로 할당
        scanf("%s",str[i]);
    }

    printf("저장된 문자열:\n");
    for(int i=0;i<3;i++){
        printf("%s\n",str[i]);
    }
}*/

/*int main(void){     // 2
    int arr[3][3];

    printf("9개의 정수를 입력하세요: ");
    for(int i=0;i<3;i++){
        for(int j=0; j<3;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    int (*p)[3];
    for(int x=0;x<3;x++){
        p=&arr[x];
        for(int y=0;y<3;y++){
            printf("%d ",(*p)[y]+1);
        }
        printf("\n");
    }
}*/

void print(void *ptr, char type){       // 4 
    switch(type) {
        case 'i':
            printf("정수: %d\n",*(int *)ptr);
            break;
        case 'f':
            printf("실수: %.2f\n",*(float *)ptr);
            break;

        case 'c':
            printf("문자: %c\n",*(char *)ptr);
            break;
    }
}

int main(void){
    int i=42;
    float f= 3.14f;
    char c='A';

    print(&i,'i');
    print(&f,'f');
    print(&c,'c');
}

/*void concat(char **words, int count, char *result)      //6
{
    int pos = 0; 

    for (int i = 0; i < count; i++) {
        for (int j = 0; words[i][j] != '\0'; j++) {
            result[pos++] = words[i][j];
        }
        result[pos++]=' ';
    }
    result[pos] = '\0'; 
}

int main(void){
    char *input[]={"I","Love","C"};
    char result[100];

    concat(input,3,result);
    printf("%s\n",result);
}*/

/*int asc(int a, int b) {return a-b;}       //7
int desc(int a, int b) {return b-a;}

void sort(int *arr, int size, int (*cmp)(int,int)){
    int temp=0;

    if((*cmp)(arr[0],arr[1])>0){ //0보다 크면 오름차순 
        for(int i=0;i<size;i++){
            for(int j=0;j<size-i-1;j++){
                if((*cmp)(arr[j],arr[j+1])>0){
                    temp=arr[j];
                    arr[j]=arr[j+1];
                    arr[j+1]=temp;
                }
            }
        }
    }
    
    else{       // 내림차순
        for(int i=0;i<size;i++){
            for(int j=0;j<size-i-1;j++){
                if((*cmp)(arr[j],arr[j+1])>0){
                    temp=arr[j];
                    arr[j]=arr[j+1];
                    arr[j+1]=temp;
                }
            }
        }
    }
}

int main(void){
    int arr[]={54,32,1,49,22};
    int n= sizeof(arr)/sizeof(arr[0]);

    printf("정렬 전:");
    for(int i=0;i<5;i++){
        printf(" %d",arr[i]);
        }
    printf("\n");
    printf("정렬 방식을 선택하세요 (0:오름차순, 1:내림차순): ");
    int mode;
    scanf("%d",&mode);

    sort(arr,n,mode==0?asc:desc);

    printf("정렬 결과:");
    for(int i=0;i<n;i++){
        printf(" %d",arr[i]);
    }
    printf("\n");
}*/