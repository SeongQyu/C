#include <stdio.h>

/*int main(void){     // 3_1
    int m,n;
    printf("정수 m을 입력하시오 : ");
    scanf("%d",&m);
    printf("정수 n을 입력하시오 : ");
    scanf("%d",&n);

    printf("m + n = %d\n",m+n);
    printf("m - n = %d\n",m-n);
    printf("m * n = %d\n",m*n);
    printf("m / n = %lf\n",(double)m/n);
    printf("m %% n = %d\n",m%n);
}
 */   

/*int main(void){     //3_2
    int m,n;
    printf("정수 m을 입력하시오 : ");
    scanf("%d",&m);
    printf("정수 n을 입력하시오 : ");
    scanf("%d",&n);

    printf("두 수의 합 : %d\n두 수의 평균 : %.2lf\n",m+n,((double)m+n)/2);
}
*/    

/*int main(void){     //3_3
    double x,y;
    printf("사각형의 너비와 높이를 입력하시오 : ");
    scanf("%lf%lf",&x,&y);
    printf("사각형의 둘레 : %.2f\n",2*x+2*y);
    printf("사각형의 면적 : %.2f\n",x*y);
}
*/

/*int main(void){     //3_4
    double x,y;
    printf("삼각형의 밑변의 길이와 높이를 입력하시오 : ");
    scanf("%lf%lf",&x,&y);
    printf("삼각형의 면적 :%.4f\n",x*y/2);
}
*/    

/*int main(void){     //3_5
    double radius;
    printf("원의 반지름을 입력하시오 : ");
    scanf("%lf",&radius);
    printf("원의 둘레: %.2f\n",radius*2*3.14159);
    printf("원의 면적: %.2f\n",radius*radius*3.14159);
}
 */   

/*int main(void){     //3_6
    int x;
    printf("밑변의 길이를 입력하시오 : ");
    scanf("%d",&x);
    printf("사각형의 면적 : %d\n",x*x);
}
  */  

/*int main(void){     //3_7
    printf("10! = %d\n",10*9*8*7*6*5*4*3*2*1);
}
*/

/*int main(void){     //3_8
    printf("섭시\t화씨\n");
    printf("0\t%.1f\n",(double)9/5*0+32);
    printf("10\t%.1f\n",((double)9/5*10)+32);
    printf("20\t%.1f\n",(double)9/5*20+32);
    printf("30\t%.1f\n",(double)9/5*30+32);
    printf("40\t%.1f\n",(double)9/5*40+32);
    printf("50\t%.1f\n",(double)9/5*50+32);
}
*/

/*int main(void){     //3_9
    printf("2의 거듭제곱 수\n");
    printf("%d ",2<<0);
    printf("%d ",2<<1);
    printf("%d ",2<<2);
    printf("%d ",2<<3);
    printf("%d ",2<<4);
    printf("%d ",2<<5);
    printf("%d ",2<<6);
    printf("%d ",2<<7);
    printf("%d ",2<<8);
    printf("%d\n",2<<9);
}
*/

/*int main(void){     //3_10
    int num;
    printf("세 자리 정수를 입력하시오 : ");
    scanf("%d",&num);
    printf("백의 자리 : %d\n",num/100);
    printf("십의 자리 : %d\n",num%100/10);
    printf("일의 자리: %d\n",num%100%10);
}
  */  

/*int main(void){    // 3_11 문제는 제곱여서 제곱으로 하였습니다.
    int x;
    float y;
    printf("정수를 입력하시오 : ");
    scanf("%d",&x);
    y=x*x*3+(5*x)+4;
    printf("다항식 3x^3 + 5x + 4의 결과 : %.2f\n",y);
}
*/

/*int main(void){     //4_1
    int height;
    printf("키를 입력하세요(단위 : cm : ");
    scanf("%d",&height);
    if(height<150) printf("당신은 놀이기구를 이용할 수 없습니다. 다른 재미있는 놀이기구를 이용해보세요.\n");
    else printf("당신은 놀이기구를 이용할 수 있습니다. 즐거운 시간 되세요.\n");
}
*/

/*int main(void){     //4_2
    int height,age;
    printf("키를 입력하세요(단위 : cm : ");
    scanf("%d",&height);
    printf("나이를 입력하세요(단위 : 만나이) : ");
    scanf("%d",&age);
    if(height<150||age<17) printf("당신은 놀이기구를 이용할 수 없습니다. 다른 재미있는 놀이기구를 이용해보세요.\n");
    else printf("당신은 놀이기구를 이용할 수 있습니다. 즐거운 시간 되세요.\n");
}
*/

/*int main(void){     //4_3
    int age;
    printf("나이를 입력하세요(단위 : 만나이) : ");
    scanf("%d",&age);
    if(age<10) printf("Kid\n");
    else if(age<20) printf("Youth\n");
    else printf("Adult\n");
}
*/

/*int main(void){     //4_4
    int a,b,c;
    printf("3개의 정수를 입력하시오 : ");
    scanf("%d%d%d",&a,&b,&c);
    if(a>b){
        if(a>c){
            if(b>c) printf("%d %d %d\n",c,b,a);
            else printf("%d %d %d\n",b,c,a);
        }
        else printf("%d %d %d\n",b,a,c);
    }
    else if(a<b){
        if(a<c){
            if(b>c) printf("%d %d %d\n",a,c,b);
            else printf("%d %d %d\n",a,b,c);
        }
        else printf("%d %d %d\n",c,a,b);
    }
}*/

/*int main(void){     //4_6
    int a,b;
    printf("두 정수를 입력하시오 : ");
    scanf("%d%d",&a,&b);
    if(a%b==0) printf("%d는(은) %d의 배수입니다.\n",a,b);
    else printf("%d는(은) %d의 배수가 아닙니다.\n",a,b);
}
*/  

/*int main(void){     4_7 if
    char a;
    printf("알파벳을 입력하시오 : ");
    scanf("%c",&a);
    if(a=='a'||a=='e'||a=='i'||a=='o'||a=='u') printf("%c(은)는 모음입니다.\n",a);
    else printf("%c(은)는 자음입니다.\n",a);
}
    */

/*int main(void){     //4_7 switch
    char a;
    printf("알파벳을 입력하시오 : ");
    scanf("%c",&a);
    switch(a){
        case 'a': case 'e': case 'i': case'o': case 'u':
            printf("%c(은)는 모음입니다.\n",a);
            break;
        default:
            printf("%c(은)는 자음입니다.\n",a);
    }
}
*/

/*int main(void){     //4_8
    int month;
    printf("월을 입력하시오(1부터 12까지) : ");
    scanf("%d",&month);

    if(month==1)printf("1월은 January\n");        //if문
    else if(month==2)printf("2월은 February\n");
    else if(month==3)printf("3월은 March\n");
    else if(month==4)printf("4월은 April\n");
    else if(month==5)printf("5월은 May\n");
    else if(month==6)printf("6월은 June\n");
    else if(month==7)printf("7월은 July\n");
    else if(month==8)printf("8월은 August\n");
    else if(month==9)printf("9월은 September\n");
    else if(month==10)printf("10월은 October\n");
    else if(month==11)printf("11월은 November\n");
    else if(month==12)printf("12월은 December\n");
    else printf("잘못된 입력입니다.\n");
    
    switch(month){
        case 1:
            printf("1월은 January\n");   
            break;
        case 2:
            printf("2월은 February\n");
            break;
        case 3:
            printf("3월은 March\n");
            break;
        case 4:
            printf("4월은 April\n");
            break;
        case 5:
            printf("5월은 May\n");
            break;
        case 6:
            printf("6월은 June\n");
            break;
        case 7:
            printf("7월은 July\n");
            break;
        case 8:
            printf("8월은 August\n");
            break;
        case 9:
            printf("9월은 September\n");
            break;
        case 10:
            printf("10월은 October\n");
            break;
        case 11:
            printf("11월은 November\n");
            break;
        case 12:
            printf("12월은 December\n");
            break;
        default:
            printf("잘못된 입력입니다.\n");
    }
}
*/