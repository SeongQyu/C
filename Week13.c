#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

/*struct vehicle{       1)
    char name[50];
    char company[50];
    int prod_year;
    int price;
};

int main(void){
    struct vehicle v[3];

    strcpy(v[0].name, "IONIQ 5");
    strcpy(v[0].company,"Hyundai Motor Company");
    v[0].prod_year=2022;
    v[0].price=3120;

    strcpy(v[1].name,"X3");
    strcpy(v[1].company,"BMW");
    v[1].prod_year=2021;
    v[1].price=6500;

    strcpy(v[2].name,"E250");
    strcpy(v[2].name,"Mercedes Benz");
    v[2].prod_year=2025;
    v[2].price=7450;

    for(int i=0;i<3;i++){
        printf("자동차 %d\n",i+1);
        printf("모델 이름: %s\n",v[i].name);
        printf("생산 업체: %s\n",v[i].company);
        printf("생산 연도: %d\n",v[i].prod_year);
        printf("출고 가격: %d만원\n\n",v[i].price);
    }
}*/

/*typedef struct{     //2)
    char name[20];
    int score;
} student;

int compare_score(const void *a, const void *b){
    return ((student *)b)->score - ((student *)a)->score;
}
int compare_name(const void *a,const void *b){
    return strcmp(((student *)a)->name,((student *)b)->name);
}
int main(void){     //2)
    student s[]={
        {"Kim",80},{"Lee,30"},{"Park",70},{"Shin",67},{"Choi",92}
    };

    qsort(s,5,sizeof(student),compare_score);
    printf("==== sort by score ====\n");
    for( int i=0;i<5;i++)
        printf("%s: %d\n",s[i].name,s[i].score);
    printf("\n==== sort by name ====\n");
    qsort(s,5,sizeof(student),compare_name);
    for(int i=0;i<5;i++)
        printf("%s: %d\n",s[i].name,s[i].score);
}*/

/*enum Day {MON = 0, TUE, WED,THU, FRI, SAT ,SUN};        //3)
typedef enum Day Day;

int main(void){
    Day today= MON;
    printf("MON = %d, today = %d\n",MON, today);
    today=FRI;
    printf("FRI = %d, today = %d\n",FRI,today);
}*/

/*int main(void){     // 4)
    int i,size;
    double value,total=0.0;
    double* scores;

    printf("학생 수는: ");
    scanf("%d",&size);
    scores=(double*)malloc(size * sizeof(double));

    for(int i=0;i<size;i++){
        printf("성적입력 : ");
        scanf("%lf",&value);
        *(scores +i)=value;
    }

    for(i=0;i<size;i++)
        total += scores[i];
    printf("성적의 합 : %5.2f 평균: %5.2f\n",total,total/size);

    free(scores);
}*/
