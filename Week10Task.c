#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/*int main(void){     // 8_1
    int nums[]={10,20,30,40,50};

    int *p=nums;

    for(int i=0;i<5;i++){
        printf("num[%d]의 값: %d, 주소: %p\n",i,*p,p);
        p++;
    }
}*/

/*void my_strcpy(char *dst, const char *src){     // 8_2_1
    for(int i=0;i<strlen(src);i++){
        dst[i]=src[i];
    }
}*/

/*void my_strcpy(char *dst, const char *src, int n){      //8_2_2
    for(int i=0;i<n;i++){
        dst[i]=src[i];
    }
}*/

/*int main(void){       //8_2main
    char source[100], destination[100];
    int num;

    printf("문자열을 입력하세요: ");
    fgets(source,sizeof(source),stdin);
    source[strlen(source)-1]='\0';
    printf("복사할 문자의 수:"); //2
    scanf("%d",&num); //2
    //my_strcpy(destination,source); // 1
    my_strcpy(destination,source,num); //2

    printf("복사된 문자열: %s\n",destination);
}*/

/*int max_value(int *arr,int size){       // 8_3_1
    int max=0;

    for(int i=0;i<size-1;i++){
        if(max<*arr) max=*arr;
        arr++;
    }
    return max;
}*/

/*int min_value(int *arr,int size){       // 8_3_2
    int min=*arr;
    arr++;
    
    for(int i=1;i<size;i++){
        if(min>*arr)min=*arr;
        arr++;
    }
    return min;
}*/

/*int sum_value(int *arr,int size){       // 8_3_3
    int sum=0;
    for(int i=0;i<size;i++){
        sum+=*arr;
        arr++;
    }
    return sum;
}*/

/*float avg_value(int *arr, int size){    // 8_3_4
    int sum=0;
    for(int i=0;i<size;i++){
        sum+=*arr;
        arr++;
    }
    return (float)sum/size;
}*/

/*int main(void){       // 8_3
    int nums[]={3,7,2,9,5};
    int *arr=nums;

    //printf("nums[] 배열의 최대값 : %d\n",max_value(arr,5));   //1
    //printf("nums[] 배열의 최소값 : %d\n",min_value(arr,5));   //2
    //printf("nums[] 배열 원소의 합 : %d\n",sum_value(arr,5));  //3
    printf("nums[] 배열 원소의 평균 : %.1f\n",avg_value(arr,5));  //4
}*/

/*int main(void){     // 8_4_1

    char str[100];
    char *p=str;
    int space=0;

    printf("문장을 입력하여라 : ");
    fgets(p,sizeof(str),stdin);

    while(*p++ != '\n'){
        if(*p==' ') space++;
    }

    printf("공백의 수 : %d\n",space);
}*/

/*int main(void){     // 8_4_2
    char str[100];
    char *p=str;
    int big=0,small=0;
    
    printf("문장을 입력하여라 : ");
    fgets(p,sizeof(str),stdin);

    while(*p!='\n'){
        if(*p>64&&*p<91) big++;
        else if(*p>96&&*p<123) small++;
        p++;
    }

    printf("대문자 수 : %d\n",big);
    printf("소문자 수 : %d\n",small);
}*/

/*int main(void){     //8_5
    char str[100];
    char *pstr=str;
    char *endptr=NULL;
    int count=0;
    int sum=0;

    printf("문자열을 입력하세요:");
    fgets(str,sizeof(str),stdin);
    str[strlen(str)-1]='\0';

    printf("추출된 정수 :");
    while(1){
        if(*pstr=='\0') break;
        long num=strtol(pstr,&endptr,10);
        if(pstr==endptr){
            pstr++;
            continue;
        }
        printf("%ld ",num);   
        count++;
        sum+=num; 
        pstr=endptr;
    }
    printf("\n찾은 정수 개수 : %d\n",count);
    printf("합계 : %d\n",sum);
    
}*/