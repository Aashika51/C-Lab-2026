#include <stdio.h>
int main(){

    char str[25];
    puts("Enter the string : ");
    fgets(str, sizeof(str),stdin);

    char *p = str;
    
    while(*p!='\0'){
        if(*p >= 'A' && *p<='Z'){
            *p = *p + 32;
        }
         p++;
    }

    p = str;
    int c=0;
    while(*p!='\0'){
        if(*p =='a'|| *p =='e'|| *p =='i'|| *p =='o'|| *p =='u'){
            c++;
         }
         p++;
    }

    printf("Number of vowels are %d\n",c);


    return 0;
}