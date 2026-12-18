#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

/*void print_chars(char ch,int n){
int i=0;

for(int i=0;i<n;i++)
    printf("%c",ch);

printf("\n");

}
int main(void){
    print_chars('*',50);
    print_chars('#',30);
    return 0;
}
    */

/*
void swap(int *a,int *b){
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;
}

int main(void){
    int x=100,y=200;

    printf(" x = %d, y= %d\n",x,y);
    swap(&x,&y);
    printf("swap() 이후\n");
    printf(" x = %d, y = %d\n",x,y);
}
*/

/*
int main(void){
    int min=100,max=200,random;

    srand(time(NULL));
    for(int i=0;i<5;i++){
        random=rand()%(max-min+1)+min;
        printf("난수: %d\n",random);
    }
}
*/
/*
int main(void){
    float x1,y1,x2,y2,dis;
    printf("x1 좌표를입력하시오 : ");
    scanf("%f",&x1);
    printf("y1 좌표를입력하시오 : ");
    scanf("%f",&y1);
    printf("x2 좌표를입력하시오 : ");
    scanf("%f",&x2);
    printf("y2 좌표를입력하시오 : ");
    scanf("%f",&y2);

    dis =sqrt((x2-x1)*(x2-x1)+(y2-y1)*(y2-y1));
    printf("%.1f\n",dis);
    return 0;
}
*/

/*
int main(void){
    int min=1,max=45;
    int lotto;
    srand(time(NULL));

    printf("이번 주의 추천 로또 번호 5개와 보너스 번호입니다:\n");
    for(int i=0;i<5;i++){
        printf("[");
        for(int j=0;j<5;j++){
            lotto=rand()%(max-min+1)+min;
            if(j<4) printf("%2d, ",lotto);
            else printf("%2d",lotto);
        }
        printf("] ");
        lotto=rand()%(max-min+1)+min;
        printf("+ [%2d]\n",lotto);
    }
    return 0;
}
*/