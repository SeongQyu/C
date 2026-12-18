#define _USE_MATH_DEFINES
#include <stdio.h>
#include <limits.h>
#include <math.h>

/*int main(void){
	short s_num=SHRT_MAX;
	unsigned short u_num = USHRT_MAX;

	s_num = s_num+1;
	printf("s_num = %d\n",s_num);
	u_num = u_num +1;
	printf("u_num = %d\n",u_num);
}
	*/

/*int main(void){
	unsigned int num1=42u;
	long int num2 = 1234567890L;
	long long int num3=1234567890123LL;
	unsigned long int num4 = 987654321UL;

	printf("num1: %u\n",num1);
	printf("num2: %ld\n",num2);
	printf("num3: %lld\n",num3);
	printf("num4: %lu\n",num4);
}
	*/

/*int main(void){
	float num1=3.14f;
	double num2= 3.14159265358979;
	long double num3=2.718281828L;

	printf("num1: %.2f\n",num1);
	printf("num2: %.15f\n",num2);
	printf("num3: %.15LF\n",num3);
}
	*/

/* int main(void){
	double radius =6.4;
	double area;

	area = M_PI*radius*radius;

	printf("원의 면적 (소수점 1자리): %.1f\n",area);
	printf("원의 면적 (소수점 2자리): %.2f\n",area);
	printf("원의 면적 (소수점 3자리): %.3f\n",area);
	printf("원의 면적 (소수점 4자리): %.4f\n",area);
}
	*/

/*int main(void){
	float height_cm, weight, bmi;

	printf("당신의 키는 얼마입니까?(단위 cm)? ");
	scanf("%f",&height_cm);

	printf("당신의 몸무게는 얼마입니까(단위 kg)? ");
	scanf("%f",&weight);

	float height_m = height_cm / 100.0;
	bmi=weight/(height_m*height_m);

	printf("당신의 체질량 지수 : %.2f\n",bmi);
}*/

int main(void){
	int year,result;

	printf("연도를 입력하시오: ");
	scanf("%d",&year);

	result=((year%4==0)&&(year%100!=0))||(year%400==0);
	if(result==1)printf("윤년입니다.\n");
	else printf("윤년이 아닙니다.\n");
}