#include <stdio.h>

int inc(int num){
    num+=1;
    printf("%d\n",num);
    return num;
}
int main(void){
    int a=10;
    int (*pf)(int)=inc;
    pf(a);
}