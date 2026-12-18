#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 10

int cmp(const void *a, const void *b){
    float x=*(const float*)a;
    float y=*(const float*)b;
    return x-y;
}

int rcmp(const void *a, const void *b){
    float x=*(const float*)a;
    float y=*(const float*)b;
    return y-x;
}

int main(void){
    float farr[SIZE];
    srand((float)time(NULL));
    printf("생성된 난수:\n");

    for(int i=0;i<SIZE;i++){
        farr[i]=(float)rand()/(float)RAND_MAX*(100-1)+1;
        printf("%.2f ",farr[i]);
    }
    printf("\n");

    int n=sizeof(farr)/sizeof(farr[0]);
    printf("오름차순 정렬:\n");

    qsort(farr,n,sizeof(float),cmp);

    for(int i=0;i<SIZE;i++){
        printf("%.2f ",farr[i]);
    }
    printf("\n");

    printf("내림차순 정렬:\n");
    qsort(farr,n,sizeof(float),rcmp);

    for(int i=0;i<SIZE;i++){
        printf("%.2f ",farr[i]);
    }
    printf("\n");
}