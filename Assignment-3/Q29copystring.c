#include <stdio.h>
void copy(char *s1,char *s2){

    while(*s2!='\0'){
        *s1= *s2;
        s2++;
        s1++;
    }

    *s1 = '\0';
    
}

int main(){

    char str1[50];
    char str2[50];
    puts("Enter the string :");
    fgets(str2, sizeof(str2), stdin);

    copy(str1,str2);

    printf("String 1 is %s\n",str1);


    return 0;
}