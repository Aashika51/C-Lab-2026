#include <stdio.h>
int check(int a){
    int count =0;
    int ld;
    while(a!=0){
        ld = a%10;
        count ++;
        a=a/10;
    }

    int sum =0;
    int temp =a;
    while(temp!=0){

        ld = temp%10;
        int product =1;
        for(int i=0;i<count;i++){
            product = product*ld;
        }
        sum = sum +product;
        temp = temp/10;
    }

    if(sum==a){
        printf("Is an armstrong number.\n");
    }
    else{
        printf("Not a palindrpome.\n");
    }

    return 0;
}
int main(){

    int n;
    printf("Enter the number : ");
    scanf("%d",&n);

    int CHECK = check(n);

}