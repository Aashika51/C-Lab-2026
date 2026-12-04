#include <stdio.h>
int main(){

    char str[50];
    puts("Enter the string :");
    fgets(str , sizeof(str) , stdin);

    char key;
    printf("Enter the character :");
    scanf("%c",&key);

    int a=0;
    for(int i=0;i<(sizeof(str));i++){
        if(str[i]==key){
            a=1;
            break;
        }

    }

    if(a==0){
        printf("%c is not present.\n",key);
    }
    else {
        printf("%c is present.\n",key);
    }


    return 0;
}