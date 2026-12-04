#include <stdio.h>
int main(){

    char str[50];
    puts("Enter the string :");
    fgets(str , sizeof(str) , stdin);

    char *p;
    p = str;

    int a= 0;
    int cwords=0;
    int cchar=0;

    while(*p!='\0' && *p!='\n'){

        cchar++;

        if(*p!=' ' && a==0){
            cwords++;
            a=1;
        }
        else if(*p==' '){
            a=0;
        }

        p++;

    }

    printf("Total number of characters are %d\n",cchar);
    printf("Total number of words are %d\n",cwords);


    return 0;
}