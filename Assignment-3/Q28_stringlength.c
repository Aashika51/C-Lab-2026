#include <stdio.h>
int length(char *p){

    int l=0;
    while(*p!='\0'){
        l++;
        p++;
    }

    return l;
}
int main(){

    char str[100];
    puts("Enter the string :");
    fgets(str, sizeof(str), stdin);

    int l =length(str);

    printf("Length of the string is %d.\n",l);


    return 0;
}