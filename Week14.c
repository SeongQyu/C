#define _CRT_SECURE_NO_WARNINGS
#define MAX_WORDS 50
#define MAX_LENGTH 512
#include <stdio.h>
#include <string.h>
#include <ctype.h>


/*int main(void){   // 1)
    char str[]="Learn C programming with examples";
    char delim[]=" ";
    char *token;

    token=strtok(str,delim);
    while(token !=NULL){
        printf("%s\n",token);
        token=strtok(NULL,delim);
    }
}*/

/*int main(void){   // 2)
    char str[1000];
    int length=0;
    int upper =0,lower=0,digit=0,space=0;

    printf("문자열을 입력하세요: ");
    fgets(str,sizeof(str),stdin);

    for(int i=0;str[i]!='\0';i++){
        if(str[i]=='\n') continue;
        length++;

        if(isupper(str[i]))
            upper++;
        else if (islower(str[i]))
            lower++;
        else if(isdigit(str[i]))
            digit++;
        else if(isspace(str[i]))
            space++;
    }

    printf("문자열 길이: %d\n",length);
    printf("대문자 수: %d\n",upper);
    printf("소문자 수: %d\n",lower);
    printf("숫자 수: %d\n",digit);
    printf("공백 수: %d\n",space);
}*/

void sortWords(char words[][MAX_LENGTH],int count){     // 3)
    char temp[MAX_LENGTH];

    for(int i=0;i<count-1;i++){
        for(int j=i+1;j<count;j++){
            if(strcmp(words[i],words[j])>0){
                strcpy(temp,words[i]);
                strcpy(words[i],words[j]);
                strcpy(words[j],temp);
            }
        }
    }
}
int main(void){
    char input[MAX_LENGTH];
    char words[MAX_WORDS][MAX_LENGTH];
    int count=0;

    printf("문장을 입력하세요: ");
    fgets(input,sizeof(input),stdin);
    input[strlen(input)-1]='\0';
    char* token = strtok(input," ");
    while(token != NULL){
        strcpy(words[count],token);
        count++;
        token=strtok(NULL," ");
    }
    sortWords(words,count);
    printf("정렬된 단어:\n");
    for(int i=0;i<count;i++){
        printf("%s\n",words[i]);
    }
}