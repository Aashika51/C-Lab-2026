#include <stdio.h>
int count(char *p){
    int c=0;
    int a=0;
    while(*p!='\0'){

        if(*p!=' '&&a==0){
            c++;
            a=1;
         }
        else if(*p==' '){
            a=0;
        }
        p++;
    }

     return c;
}
int main(){

    char str[50];
    puts("Enter the text : ");
    fgets(str,sizeof(str),stdin);

    int c = count(str);

    printf("Number of words are %d\n",c);

    return 0;
}