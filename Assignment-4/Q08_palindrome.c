#include <stdio.h>
#include <string.h>
int main(){

    char str[50];
    int left,right;
    puts("Enter the string :");
    scanf("%[^\n]",str);

    char a= '0';
    left = 0;
    int l = strlen(str);
    right= l -1;

    while(left <right && a=='0'){

        if(str[left]!= str[right]){
            a = '1';
            break;
        }
        left++;
        right--;
    }

    if(a=='0'){
        printf("%s is a palindrome\n",str);
    }
    else{
        printf("%s is not a palindrome\n",str); 
    }


    return 0;
}