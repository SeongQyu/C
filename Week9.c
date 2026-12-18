#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 50
#define RANGE 10
#define ROWS 2
#define COLS 5

/*int main(void){     //7_4
    int arr[SIZE];
    int count[RANGE+1]={0};
    int i,mode=0,max_freq=0;

    srand(time(NULL));

    for (i=0;i<SIZE;i++){
        arr[i]=rand()%RANGE+1;
        count[arr[i]]++;
    }

    for(i=1;i<=RANGE;i++){
        if(count[i]>max_freq){
            max_freq=count[i];
            mode = i;
        }
    }

    printf("가장 자주 등장한 값: %d\n",mode);
    printf("출현 횟수: %d회\n",max_freq);
}*/

/*int main(void){ //
    int size;
    printf("배열 크기 입력: ");
    scanf("%d",&size);

    int *arr = (int *)malloc(size*sizeof(int));

    if(arr==NULL){
        printf("메모리 할당 실패!\n");
        return 1;
    }

    for (int i=0;i<size; i++)arr[i]=i;
    for(int i=0;i<size;i++)printf("%d ",arr[i]);
    printf("\n");

    free(arr);
}*/

/*void reverse(int arr[], int size){
    int temp;
    for(int i=0;i<size/2;i++){
        temp=arr[i];
        arr[i]=arr[size-1-i];
        arr[size-1-i]=temp;
    }
}

int main(void){
    int arr[100], n;

    printf("배열 원소의 수를 입력하시오: ");
    scanf("%d",&n);

    if(n<=0||n>100){
        printf("잘못된 입력입니다. 1에서 100사이의 값을 입력하세요.\n");
    }

    printf("원소를 입력하시오: ");
    for(int i=0;i<n;i++) scanf("%d",&arr[i]);

    reverse(arr,n);

    printf("역순 값: ");
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
}*/

/*int main(void){
    int arr[ROWS][COLS]={
        {0,1,2,3,4},
        {5,6,7,8,9}
    };

    for(int i=0;i<ROWS;i++){
        int sum=0;
        for(int j=0;j<COLS;j++)
            sum+=arr[i][j];
        printf("행 %d의 합: %d\n",i,sum);
    }
}*/

/*int main(void){
    int mat[3][3]={
        {1,2,3,},
        {4,5,6,},
        {7,8,9,}
    };

    printf("전티 행렬:\n");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf("%d ",mat[i][j]);
        }
        printf("\n");
    }
}*/

int main(void){
    int arr;
    int bit=64;
    printf("10진수 정수를 입력하세요: ");
    scanf("%d",&arr);
    
    int array[7];
    for(int i=0;i<7;i++){
        array[i]=arr/bit;
        arr%=bit;
        bit/=2;
    }
    printf("2진수 : ");
    for(int j=0;j<7;j++){
        printf("%d",array[j]);
    }
    printf("\n");
}