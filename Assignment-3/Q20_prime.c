#include <stdio.h>
int prime(int n){

    int a=1;
    for(int i=2;i<n;i++){
        if(n%i==0){
            a=0;
            break;
        }
    }

    if(a==1){
        return 1;
    }
    else{
        return 0;
    }




}
int main(){

    int n;
    printf("Enter n : ");
    scanf("%d",&n);

    prime(n);

    if(prime(n)==1){
        printf("Prime number .\n");
    }
    else{
        printf("Not a prime number .\n");
    }

    return 0;
}