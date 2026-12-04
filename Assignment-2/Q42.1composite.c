#include <stdio.h>
int main(){ // prime or composite

    int n;
    printf("Enter the number : ");
    scanf("%d",&n);

    int a=0;
    for(int i=2;i<=(n-1);i++){
        if(n%i==0){
            a=1;
            printf("%d is a composite number.\n",n);
            break;
        }
    }
    
    if(a==0){
        printf("%d is a prime number.\n",n);;
    }

    return 0;
}