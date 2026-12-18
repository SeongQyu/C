#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/*typedef struct{     // 11_1
    char name[20];
    int year;
}Programing;


/*int compareByname(const void *a,const void *b){   // 2)
    Programing *LangA = (Programing *)a;
    Programing *LangB = (Programing *)b;

    return strcmp(LangA->name,LangB->name);
}

int compareByyear(const void *a,const void *b){   // 3)
    Programing *YearA=(Programing *)a;
    Programing *YearB=(Programing *)b;

    return YearA->year-YearB->year;
}

int main(void){     //11_1
    Programing pg[]={{"C",1972},{"Ada",1983},{"Fortran",1957},{"COBOL",1959},{"Java",1995},
    {"Python",1991},{"Swift",2014},{"Go",2009}};

    //qsort(pg,8,sizeof(pg[0]),compareByname);  //2)
    //printf("원본 데이터 :\n");    // 1)
    //printf("알바벳 순 정렬 결과:\n");   //  2)
    qsort(pg,8,sizeof(pg[0]),compareByyear); //3

    printf("발표 연도 순 정렬 결과:\n"); // 3
    for(int i=0;i<8;i++){
        printf("%s (%d)\n",pg[i].name,pg[i].year);
    }
}*/

/*typedef struct{ // 11_2
    char body[20];
    char text[100];
}Email;

int main (void){

    char search_word[20];

    Email test_email[]={{"subject","Meeting schedule on this week"},{"from","professor@univ.ac.kr"},{"to","student01@univ.ac.kr"},    //1)
    {"cc","assistant@univ.ac.kr"},{"bcc","dean@univ.ac.kr"},
    {"contents","The meeting is scheduled for next Monday at 10 a.m. Your attendance would be appreciate."}};
        
    for(int i=0;i<6;i++){
        printf("%s : %s\n",test_email[i].body,test_email[i].text);
    }

    Email email1[]={{"subject","Meeting schedule"},{"from","professor@univ.ac.kr"},{"to","student01@univ.ac.kr"},    // 2)
    {"cc","assistant@univ.ac.kr"},{"bcc","dean@univ.ac.kr"},
    {"contents","The meeting is scheduled for next Monday at 10 a.m. Your attendance would be appreciated."}};

    Email email2[]={{"subject","Final exam"},{"from","prof.kang@univ.ac.kr"},{"to","student01@univ.ac.kr, student02@univ.ac.kr"},    // 2)
    {"cc","assistant@univ.ac.kr"},{"bcc","dept_assistant@univ.ac.kr"},
    {"contents","The final exam for this semester will be held next Wednesday at 2 p.m. int Room 234 of Building T11."}};

    Email email3[]={{"subject","TA Meeting schedule"},{"from","prof.park@univ.ac.kr"},{"to","TA01@univ.ac.kr, TA02@univ.ac.kr"},    // 2)
    {"cc","assistant@univ.ac.kr"},
    {"contents","TA meeting will be held on Friday 11:00 a.m., in Room 222 of Building T11"}};

    Email email4[]={{"subject","Final exam results"},{"from","prof.kang@univ.ac.kr"},{"to","student01@univ.ac.kr, student01@univ.ac.kr"},    // 2)
    {"cc","assistant@univ.ac.kr"},{"bcc","dept_assistant@univ.ac.kr"},
    {"contents","The final exam results will be announced on Next Friday 13:00."}};

    for(int i=0;i<6;i++){     // 2)
        printf("%s : %s\n",email4[i].body,email4[i].text);
    }

    Email *emails[]={email1,email2,email3,email4};
    int sizes[]={6,6,5,6};

    int email_index[4];
    int count=0;

    /*printf("search keyword : ");      // 3)
    scanf("%s",search_word);
    printf("\nSearching....\n");

    for(int i = 0; i < 4; i++) {
        for(int j = 0; j < sizes[i]; j++) {
            if(strstr(emails[i][j].text, search_word) != NULL) {
                email_index[count++] = i;
                break;
            }
        }
    }

    printf("Found %d Matched email : ",count);      // 4)
    for(int j=0;j<count;j++) printf("email %d ",email_index[j]+1);

    printf("\n");

    /*char sender[20];
    printf("search sender email : ");
    scanf("%s",sender);
    printf("\nSearching....\n");

    for(int i = 0; i < 4; i++) {
        for(int j = 0; j < sizes[i]; j++) {
            if(strstr(emails[i][j].text, sender) != NULL) {
                email_index[count++] = i;
                break;
            }
        }
    }

    printf("Found %d Matched email : ",count);
    for(int j=0;j<count;j++) printf("email %d ",email_index[j]+1);
    printf("\n");

    for(int i=0;i<4;i++) printf("%s : %s\n",emails[i][0].body,emails[i][0].text);   // 5)

}*/

/*typedef struct{
    int id;
    char name[20];
    int score_history;
    int score_english;
    int score_math;
    int score_science;
    int sum;
    float average;
}Student;

int main(void){
    Student a={271401,"Bob",89,96,90,93};
    Student b={271402,"Annine",78,76,94,67};
    Student c={271403,"Sam",56,88,67,98};
    Student d={271404,"Tom",98,93,89,90};
    Student e={271405,"Jenni",65,78,90,96};
    Student f={271406,"Rucy",90,92,69,88};
    Student g={271407,"Cathy",79,87,87,95};

    Student st[]={a,b,c,d,e,f,g};


    printf("ID\tName\tHistory\tEnglish\tMath\tScience\tSum\tAverage\n");
    for(int i=0;i<7;i++){
            st[i].sum=st[i].score_history+st[i].score_english+st[i].score_math+st[i].score_science;
            st[i].average=(float)st[i].sum/4;

            printf("%d\t%s\t%d\t%d\t%d\t%d\t%d\t%.2f\n",st[i].id,st[i].name,st[i].score_history,st[i].score_english,st[i].score_math,
            st[i].score_science,st[i].sum,st[i].average);
    }
}*/