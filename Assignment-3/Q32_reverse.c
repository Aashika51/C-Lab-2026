#include <stdio.h>
#include <string.h>
int main(){

    char str1[50],str2[50];
    puts("Enter the string :");
    fgets(str1, sizeof(str1), stdin);

    int l = strlen(str1);

    int i;
    for(i=0; i<l;i++){
        str2[i] = str1[l-1-i];
    }

    str2[i]='\0';

    printf("Reversed string is %s\n",str2);


    return 0;
}