#include <stdio.h>

/*void change_greet(char **q);      // 1)
char *new_greet = "Hello";

int main(void){
    char *greet="Goodbye";
    printf("greet = %s \n",greet);
    change_greet(&greet);
    printf("greet = %s \n",greet);
}

void change_greet(char **q){
    printf("change_grret 함수 내부: *q = %s \n",*q);
    *q=new_greet;
    printf("change_grret 함수 내부 : *q = %s \n",*q);
}*/

/*int main(void){     // 2)
    int a[4]={10,20,30,40};
    int (*x)[4]=&a;

    for(int i=0;i<4;i++){
        printf("(*x)[%d] 값: %d\n",i,(*x)[i]);
    }
}*/

/*int main(void){     // 3)
    int a[3][3]={{1,2,3,},{4,5,6,},{7,8,9}};
    int (*ptr)[3][3]=&a;

    for(int i=0;i<3;i++){
        int sum=0;
        for(int j=0;j<3;j++){
            sum+=(*ptr)[i][j];
        }
        printf("%d행의 합: %d\n",i,sum);
    }
}*/

/*int inc(int x){     // 4)
    x=x+1;
    printf("x = %d\n",x);
    return x;
}

int main(void){
    int n=100;
    inc(n);
    int (*pf)(int) = inc;
    (*pf)(n);
}*/

/*int inc(int x){     // 5)
    x=x+1;
    return x;
}

int dec(int x){
    x=x-1;
    return x;
}

int main(void){
    int n=100;
    char ch;
    int (*pf)(int);

    printf("숫자 n은 %d 입니다.\n",n);
    printf("값을 증가시킬 경우 i를 입력하세요. 나머지는 값을 감소시킵니다.");
    scanf("%c",&ch);
    if(ch=='i')
        pf=inc;
    else
        pf=dec;

printf("n은 %d입니다\n",pf(n));
}*/

/*int add(int x, int y){      //6)
    return x+y;
}

int sub(int x, int y){
    return x-y;
}

void exec(int (*pf)(int,int),int n1,int n2){
    printf("수행 결과: %d\n",pf(n1,n2));
}

int main(void){
    exec(add,100,300);
    exec(sub,100,300);
}*/

/*int add(int a,int b){return a+b;}       // 7)
int sub(int a,int b){return a-b;}
int mul(int a,int b){return a*b;}
int divide(int a,int b){return b!=0? a/b:0;}

int main(void){
    int (*pf)(int,int);
    int a,b,select;
    printf("두 정수를 입력하세요:");
    scanf("%d%d",&a,&b);

    printf("연산 선택(0:덧셈, 1:뺄셈, 2:곱셈, 3:나눗셈): ");
    scanf("%d",&select);

    if(select==0) pf=add;
    else if(select==1) pf=sub;
    else if(select==2) pf=mul;
    else if(select==3) pf=divide;

    printf("결과: %d\n",pf(a,b));
}*/

/*void print_string(char **strs, int count){      // 8)
    for(int i=0;i<count;i++){
        printf("%s\n",*(strs+i));
    }
}

int main(void){
    char *words[]={"Monday","Thesday","Wednesday"};
    print_string(words,3);
    return 0;
}*/

/*int add(int a,int b){return a+b;}       // 9)
int sub(int a,int b){return a-b;}
int mul(int a,int b){return a*b;}

int compute(int x, int y, int (*op)(int, int)){
    return op(x,y);
}

int main(void){
    int a=16, b=7;
    printf("덧셈 결과: %d\n",compute(a,b,add));
    printf("뺄셈 결과: %d\n",compute(a,b,sub));
    printf("곱셈 결과: %d\n",compute(a,b,mul));
}*/