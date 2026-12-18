#include <stdio.h>

int main(void){
/*   
int count=1;      // 5_1
    for(int i=1;i<11;i++){        // 5_1for
        printf("%d ",i);
    }
    
    while(count<11){        // 5_1while
        printf("%d ",count);
        count++;
    }

    do{     //5_1do_while
        printf("%d ",count);
        count++;
    }
    while(count<11);
*/
    printf("\n");
    

/*
    int n,sum=0;        // 5_2
    int a=1;

    printf("1에서 100까지의 임의의 정수를 입력하시오 : "); // for문
    scanf("%d",&n);

    if(n<0||n>100) printf("다시 입력하세요.\n");
    else{
        for(int i=1;i<=n;i++){
            sum+=i;
        }
    }


while(a<=n){        // 5_2while
    sum+=a;
    a++;
}
printf("1에서 %d까지의 정수의 합 : %d\n",n,sum);


do{     // 5_2do_while
    sum+=a;
    a++;
}
while(a<=n);

printf("1에서 %d까지의 정수의 합 : %d\n",n,sum);
*/

/*
int num;       // 5_3
int sum=0;

do{
 printf("정수를 입력하시오 : ");
 scanf("%d",&num);
 
 if(num==-99) printf("입력을 종료합니다. 입력된 수들의 합은 : %d\n",sum);

 sum+=num;
}
while(num!=-99);
*/

/*
int num=0;      //5_4

do{
int count=0;       // 소수 판별용

printf("정수를 입력하시오 : ");
scanf("%d",&num);


for(int i=2;i<num;i++){
    if(num%i==0) count++;
}

if(num==-99) printf("프로그램을 종료합니다.\n");
else if(count==0&&num!=-99) printf("%d : 소수입니다.\n",num);
else printf("%d : 소수가 아닙니다.\n",num);
}
while(num!=-99);
*/

/*
int num;        //5_5

printf("피라미드의 높이를 입력하시오 : ");
scanf("%d",&num);

for(int i=1;i<num+1;i++){
    for(int j=0;j<i;j++){
        printf("*");
    }
    printf("\n");
}
*/

/*
int num=0, origin, rev = 0;

while(num!=-99){
    printf("정수를 입력하시오 : ");
    scanf("%d", &num);

    origin = num;                    // 원래 값을 따로 보관 (num은 계속 줄어들기 때문)
    while (num > 0) {
        rev = rev * 10 + num % 10;   // 일의 자리를 뽑아 rev의 뒤에 붙임
        num /= 10;
    }

    if(num==-99) printf("프로그램을 종료합니다.\n");
    else if (rev == origin&&num!=-99) printf("%d은(는) 거꾸로 정수입니다.\n", origin);
    else printf("%d은(는) 거꾸로 정수가 아닙니다.\n", origin);
}
*/


/*
int energy=60;      //5_8
int use;

while(energy>6){
    printf("충전 또는 사용한 연료를 +/- 기호와 함께 입력하시오: ");
    scanf("%d",&use);

    if(use<0) energy+=use;
    else if(use>0) energy+=use;

    printf("현재 탱크양은 %d 리터입니다.\n",energy);
    if(energy<6) printf("경고 : 연료가 10%% 미만이니 충전하세요!\n");
}
*/

/*
int num,sum=0;      //5_9

printf("양의 정수를 입력하시오 : ");
scanf("%d",&num);

printf("약수 :");

for(int i=1;i<=num;i++){
    if(num%i==0) printf(" %d",i);
}
printf("\n진약수 :");
for(int j=1;j<num;j++){
    if(num%j==0) {
        printf(" %d",j);
        sum+=j;
    }
}
printf("\n진약수의 합 : %d\n",sum);
*/

/*
printf("1부터 1000 사이의 완전수는:\n");        //5_10

for(int i=1;i<1000;i++){ //1부터 검사하기위해
    int sum=0;
    for(int j=1;j<i;j++){ //완전수 판별
        if(i%j==0) sum+=j;
    }
    if(i==sum) printf("%d ",sum);
}
printf("\n");
*/

/*
int num1,num2;      //5_11

printf("1부터 20000 사이의 친화수 쌍:\n");
for(int i=1;i<20000;i++){
    num1=0; // 진약수
    num2=0; // 진약수 구한 후 친화수 판별

    for(int j=1;j<i;j++){
        if(i%j==0)num1+=j; // i 진약수 합 값
    }

        for(int n=1;n<num1;n++){
            if(num1%n==0)num2+=n; // i 진약수 합 값의 진약수
        }
        if(num1>i&&num2==i) printf("(%d, %d)\n",i,num1);
    }
*/

/*
int n,count=0;      //5_12

printf("숫자를 입력하세요 : ");
scanf("%d",&n);

if(n%2==1){
for(int i=3;i<n;i+=2){
    if(n%i==0) count++;
}
}

if(count==0) printf("%d(은)는 소수입니다\n",n);
else if(count>=0||n%2==0)printf("%d(은)는 소수가 아닙니다\n",n);
*/

/*
for(int i=2;i<14;i++){      //5_13
    int count=0;
    if(i==2) printf("%d : 소수\n",i);
    else if(i!=2&&i%2==0) printf("%d : 합성수\n",i);
    else{
        for(int j=3;j<i;j+=2){
                if(i%j==0) count++;
        }
        if(count==0) printf("%d : 소수\n",i);
        else printf("%d : 합성수\n",i);
    }
}
*/

/*
int work=7, sleep=5, meter=0, day=1;        //5_14
int a=0;
while(a==0){
    meter+=work;
    printf("day : %2d\t달팽이의 위치: %2d 미터\n",day,meter);
    if(meter>30) a++;
    else {
        day++;
        meter-=sleep;
    }
}
printf("\n달팽이가 우물을 탈출하는 데 걸린 날은 %d일 입니다.\n",day);
*/
}   