#include <stdio.h>
int main(){

    char str[50];
    puts("Enter the string :");
    fgets(str , sizeof(str) , stdin);

    for(int i=0;str[i]!='\0';i++){
        if(str[i]>='a' && str[i]<='z'){
            str[i] = str[i]-32;
        }
        printf("%c",str[i]);
    }


    return 0;
}