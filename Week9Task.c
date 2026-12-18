#include <stdio.h>
#include <string.h>
#include <ctype.h>

/*int main(void){     //7_1
    int array[]={1,2,3,2,4,4,4,1};
    int newArr[4];    

    for(int i=0;i<8;i++){
        int pi=array[i];
        newArr[pi-1]=pi;
    }
    printf("원본: ");
    for(int j=0; j<8; j++){
        printf("%d, ",array[j]);
    }
    printf("\n중복 제거 결과: ");
    for(int x=0;x<4;x++){
        printf("%d ",newArr[x]);
    }
    printf("\n");
}*/

/*void reverse(int arr[]){        //7_3
    int temp;
    for(int i=0;i<5;i++){
        temp=arr[i];
        arr[i]=10-i;
        arr[10-i-1]=temp;
    }
}
int main(void){
    int arr[10]={1,2,3,4,5,6,7,8,9,10};
    reverse(arr);
    printf("뒤집은 배열:");
    for(int i=0;i<10;i++){
        printf(" %d",arr[i]);
    }
    printf("\n");
}*/

/*int main(void){     //7_4
    int arr[10]={34,78,31,99,40,21,22,43,79,87};
    int even=0, odd=0,evensum=0, oddsum=0;
    for(int i=0;i<10;i++){
        if(arr[i]%2==0) {
            even++;
            evensum+=arr[i];
        }
        else {
            odd++;
            oddsum+=arr[i];
        }
    }
    printf("짝수 개수: %d\n홀수 개수: %d\n",even,odd);
    printf("짝수 원소의 합: %d\n홀수 원소의 합: %d\n",evensum,oddsum);
}*/

/*int main(void){     //7_6
    int sum=0, linesum, max, min;
    int arr[12];
    int newarr[3][4];
    int ptmax[4],ptmin[4],ptsum[4];
    printf("정수를 입력하세요 (12개): ");

    for(int i=0;i<12;i++)  
        scanf("%d",&arr[i]);

    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            newarr[i][j]=arr[i*4+j];
        }
    }
    printf("3행 4열 행렬 출력 :\n");
    for(int i=0;i<3;i++){
        linesum=0;
        max=newarr[i][0];
        min=newarr[i][0];
        for(int j=0;j<4;j++){
            printf("%d\t",newarr[i][j]);
            linesum+=newarr[i][j];      //2
            if (max<newarr[i][j]) max = newarr[i][j];       //3
            if (min>newarr[i][j]) min = newarr[i][j];       //3
        }
        printf("| 합: %d   최대값:\t%d, 최소값:\t%d\n",linesum,max,min);    // 2, 3
        sum+=linesum;   //1
    }
    printf("배열 원소들의 합: %d\n\n",sum); // 1

    // 4
    for(int i=0;i<4;i++){     
        ptsum[i]=0;  
        ptmax[i]=newarr[0][i];
        ptmin[i]=newarr[0][i];
        for(int j=0;j<3;j++){
            ptsum[i]+=newarr[j][i];
            if(ptmax[i]<newarr[j][i]) ptmax[i]=newarr[j][i];
            if(ptmin[i]>newarr[j][i]) ptmin[i]=newarr[j][i];
        }
    }

    for(int i=0;i<3;i++){
        if(i==0) printf("열의 합:\t");
        else if(i==1) printf("열의 최대값:\t");
        else printf("열의 최소값:\t");
        for(int j=0;j<4;j++){
            if(i==0) printf("%d\t",ptsum[j]);
            else if(i==1) printf("%d\t",ptmax[j]);
            else printf("%d\t",ptmin[j]);
        }
        printf("\n");
    }
}*/

/*int main(void){     //7_7
    int Aarr[3][3],Barr[3][3];
    
    printf("정수를 입력하세요 (9개): ");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
        scanf("%d",&Aarr[i][j]);
        }
    }

    printf("3행 3열 A 행렬 출력 :\n");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++) printf("%d\t",Aarr[i][j]);

        printf("\n");
    }

    printf("정수를 입력하세요 (9개): ");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
        scanf("%d",&Barr[i][j]);
        }
    }

    printf("3행 3열 B 행렬 출력 :\n");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++) printf("%d\t",Barr[i][j]);

        printf("\n");
    }
    

    // 1
    
    for(int i=0;i<3;i++){
        if (i==0) printf("A + B 행렬 덧셈 결과:\n");
        else if(i==1) printf("A - B 행렬 뺄셈 결과:\n");
        else printf("A x B 행렬 스칼라 곱셈 결과:\n ");

        for(int j=0;j<3;j++){
            for(int x=0;x<3;x++){
                if (i==0) printf("%d\t",Aarr[j][x]+Barr[j][x]);
                else if(i==1) printf("%d\t",Aarr[j][x]-Barr[j][x]);
                else printf("%d\t",Aarr[j][x]*Barr[j][x]);
            }
            printf("\n\n");
        }
    }
      
    //2
    int Carr[3][3];
    printf("A x B 행렬 곱 결과:\n");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            int sum=0;
            for(int x=0;x<3;x++){
                sum+=Aarr[i][x]*Barr[x][j];
            }
            Carr[i][j]=sum;
        }
    }

    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++)
            printf("%d\t",Carr[i][j]);

        printf("\n");
    }
}*/

/*int main(void){     //7_8
    char text[20];
    int count=0;
    printf("단어를 입력하세요: ");
    scanf("%s",text);
    char change[(int)strlen(text)];

    for(int i=0;i<(int)strlen(change);i++){
        change[i]=tolower(text[i]);
    }

    for(int i=0;i<(int)strlen(change)/2;i++){
        if(change[i]==change[(int)strlen(change)-i-1]) {
            count++;
            if((int)strlen(change)/2==count) printf("입력한 단어는 회문입니다.\n");
        }
        else {
            printf("입력한 단어는 회문이 아닙니다.\n");
            break;}
    }
}*/