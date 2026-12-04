#include <stdio.h>
int check(int a){

    int CHECK;
    if(a%2==0){
        printf("Even");
    }
    else{
        printf("Odd");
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