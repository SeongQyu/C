#include <stdio.h>

int main(void){
/*int n;        //1

do{
    printf("100부터 999까지의 정수를 입력하세요: ");
    scanf("%d",&n);
    if(n<100||n>999){
        printf("잘못된 입력입니다. 다시 입력하세요.\n");
    }
    } while (n<100|| n>999);

    int hundreds =n/100;
    int tens = (n/10)%10;
    int ones = n%10;

    printf("입력한 정수: %d\n",n);
    printf("백의 자리: %d\n",hundreds);
    printf("십의 자리: %d\n",tens);
    printf("일의 자리: %d\n",ones);
*/

/*int n;        //2
int div_num=1000,started=0;
int digit;

printf("0부터 9999 사이의 정수를 입력하세요: ");
scanf("%d",&n);

if(n<0||n>9999){
    printf("입력 오류: 0 이상 9999 이하의 수를 입력하세요.\n");
    return 1;
}

while (div_num>=1){
    digit=(n/div_num)%10;

    if(digit != 0 || started || div_num==1){
        started =1;
        switch(div_num){
            case 1000:
                printf("1000의 자리 : %d\n",digit);
                break;
            case 100:
                printf(" 100의 자리 : %d\n",digit);
                break;
            case 10:
                printf("  10의 자리: %d\n",digit);
                break;
            case 1:
                printf("   1의 자리: %d\n",digit);
                break;
        }
    }
    div_num /=10;
}
*/
/*int num, place =1;        //3

printf("임의의 십진수를 입력하세요: ");
scanf("%d",&num);

printf("각 자리수 출력:\n");
while(num>0){
    int digit =num%10;
    printf("%7d의 자리수: %d\n",place,digit);
    num/=10;
    place*=10;
}
*/

/*int n;        //4

printf("임의의 숫자를 입력하세요: ");
scanf("%d",&n);

if(n<1||n>100){
    printf("1 이상 100 이하의 정수만 입력하세요.\n");
    return 1;
}

printf("%d의 약수: ",n);
for(int i=1;i<=n;i++){
    if(n%i==0) printf("%d ",i);
}
printf("\n");
return 0;
*/

/*int height;       //5

printf("피라미드의 높이를 입력하시오 : ");
scanf("%d",&height);

for(int i=0;i<height;i++){
    for(int j=0;j<height-i-1;j++){
        printf(" ");
    }
    for(int k=0;k<2*i+1;k++) printf("+");

    printf("\n");
}
*/

/*int num, is_prime; // 6

printf("2부터 100까지의 소수:\n");

for(num=2;num<=100;num++){
    is_prime=1;
    for(int i=2; i*i <= num;i++){
        if(num%i==0){
            is_prime=0;
            break;
        }
    }

    if (is_prime) printf("%d ",num);
}
printf("\n");
*/

/*for(int i=2;i<10;i++){        // 구구단
    printf("=== %d단 ===\n",i);
    for(int j=1;j<10;j++) printf("%dX%d = %d ",i,j,i*j);

    printf("\n");
}
    */

/*          //구구단_2
    for(int k=2;k<6;k++) {
        printf("==%d단==\t",k);
    }
    printf("\n");
    for(int i=1;i<10;i++){
        for(int j=2;j<6;j++) printf("%d*%d= %d\t",j,i,i*j);

        printf("\n");
    }

    printf("\n");
    for(int k=6;k<10;k++) {
        printf("==%d단==\t",k);
    }
    printf("\n");
    for(int i=1;i<10;i++){
        for(int j=6;j<10;j++) printf("%d*%d= %d\t",j,i,i*j);
        
        printf("\n");
    }
*/ 

/*
 int height;       // 마름모

printf("피라미드의 높이를 입력하시오 : ");
scanf("%d",&height);

for(int i=0;i<height;i++){
    for(int j=0;j<height-i-1;j++){
        printf(" ");
    }
    for(int k=0;k<2*i+1;k++) printf("+");

    printf("\n");
}

for(int n=1;n<height;n++){
    for(int m=height-1;m>height-n-1;m--) printf(" ");
    
    for(int o=0;o<2*(height-n)-1;o++) printf("+");

    printf("\n");
}
*/
}