#include <stdio.h>
int compare(char *p1 , char *p2){

    while(*p1!='\0' && *p2!='\0'){

        if(*p1>*p2){
            return 1;
        }
         if(*p2>*p1){
            return (-1);
        }
        p1++;
        p2++;
    }

    if(*p1=='\0'){
        return (-1);
    }
    if(*p2=='\0'){
        return 1;
    }
    else {
        return 0;
    }

}
int main(){

    char str1[50] ,str2[50];
    puts("Enter the two strings : ");
    fgets(str1 , sizeof(str1),stdin);
    fgets(str2 , sizeof(str2),stdin);

    int c;
    c = compare(str1 , str2);

    if(c==1){
        printf("%s is greater .\n",str1);
    }

    if(c==(-1)){
        printf("%s is greater .\n",str2);
    }

    if(c==0){
        printf("Both the strings are same.\n");
    }

    return 0;
}