#include <stdio.h>
int length(){

    char str[100];
    puts("Enter the text : ");
    fgets(str, sizeof(str),stdin);

    int i=0;
    int length=0;
    while(str[i]!='\0'&& str[i]!='\n'){
        length ++;
        i++;
    }

    return length;
}
int main(){

   int l = length();
   printf("Length of the text is %d.\n",l);

    return 0;
}