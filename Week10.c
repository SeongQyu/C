#include <stdio.h>
#include <stdlib.h>

/*int main(void){       1)
    int x=10;
    int *ptr=NULL;

    ptr = &x;
    printf("x의 주소값: %p\n",&x);
    printf("ptr의 값: %p\n",ptr);
    *ptr=*ptr*2;
    printf("x의 값을 2배로 만들자 : x = %d\n",x);
    *ptr=*ptr*3;
    printf("x의 값을 3배로 만들자 : x = %d\n",x);
}*/

/*int main(void){     //2)
    int a[5]={10,20,30,40,50};
    int *p=a,q=0;

    printf("a[0]=%d, a[1]=%d, p=%p, *p=%d, q=%d\n",a[0],a[1],p,*p,q);
    q=*++p;
    printf("q = *++p; 이후의 값\n");
    printf("a[0]=%d, a[1]=%d, p = %p, *p = %d, q = %d\n",a[0],a[1],p,*p,q);
}*/

/*int find_max(int *a,int size){    //3)
    int max=*a;
    for(int i=0;i<size;i++){
        if(max<*(a+i))max=*(a+i);
    }

    return max;
}
int main(void){
    int arr[]={1,3,9,2,4,5};
    int max=find_max(arr,6);
    printf("배열의 최대값: %d\n",max);
}*/

/*int main(void){     //4
    char str[]="1234xyz";
    char *end;
    long val = strtol(str,&end,10);

    printf("변환된 숫자: %ld\n",val);
    printf("남은 문자열: %s\n",end);
}*/

/*int main(void){       / 5)
    int nums[]={10,20,30,40,50};
    
    int *p=nums;

    for(int i=0;i<5;i++) {
        *p*=10;
        printf("num[%d]의 값: %d, 주소: %p\n",i,*p,p);
        *p++;
    }
    
}*/

/*void my_strcpy(char *dst,const char *src, int n){       //6)

    for(int i=0;i<n;i++){
        dst[i]=src[i];
    }
}
int main(void){
    char source[100], destination[100];
    printf("문자열을 입력하세요:");
    scanf("%s",source);

    int len=0;
    while(source[len]!='\0') len++;

    printf("복사할 문자의 수: %d\n",len);
    my_strcpy(destination,source,len);
    printf("복사된 문자열: %s\n",destination);
}*/