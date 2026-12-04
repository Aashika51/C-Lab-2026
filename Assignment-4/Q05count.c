#include <stdio.h>
int main (){

    char str[50];
    puts("Enter the string :");
    fgets(str , sizeof(str) , stdin);

    int count1,count2,count3,count4;
    count1=0;
    count2=0;
    count3=0;
    count4=0;

    for(int i=0;str[i]!='\0';i++){

        if(str[i]>='a' && str[i]<='z'){
            count1++;
        }
        else if(str[i]>='A' && str[i]<='Z'){
            count2++;
        }
        else if(str[i]>='0' && str[i]<='9'){
            count3++;
        }
        else {
            if(str[i]!=' ')
            count4++;
        }
        
    }

    printf("No of uppercase letters are %d\n",count2);
    printf("No of lowercase letters are %d\n",count1);
    printf("No of digits are %d\n",count3);
    printf("No of special symbols are %d\n",count4);


    return 0;
}