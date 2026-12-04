#include <stdio.h>
int main(){

     char str[50];
    puts("Enter the string :");
    fgets(str , sizeof(str) , stdin);

    int vowel =0;
    for(int i=0;str[i]!='\0';i++){

        if(str[i]>='A' && str[i]<='Z'){
            str[i] = str[i] +32;
        }

        if(str[i]=='a'|| str[i]=='e'|| str[i]=='i'|| str[i]=='o'|| str[i]=='u'){
            vowel++;
    }
}

    printf("Number of vowels in the string is %d\n",vowel);

    return 0;
}