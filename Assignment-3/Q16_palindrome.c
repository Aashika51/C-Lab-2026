#include <stdio.h>
int check(int a){

    int temp=a;
    int ld;
    int rev=0;
    while(temp!=0){
        ld =temp%10;
        rev = rev*10 + ld;
        temp = temp/10;

    }

    if(rev==a){
        printf("Is a palindrome .\n");
    }
    else{
        printf("Not a palindrome.\n");
    }

    return 0;


}
int main(){

    int n;
    printf("Enter the number : ");
    scanf("%d",&n);

    int CHECK = check(n);

    return 0;
}