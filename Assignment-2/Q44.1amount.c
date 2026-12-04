#include <stdio.h>
int main(){

    float n;
    printf("Enter the units consumed : ");
    scanf("%f",&n);

    float amount;

    if(n>0 && n<=200){
        amount = 0.5*n;
    }
    else if(n>=210 && n<=400){
        amount = 100 + (n-200)*0.65;
    }
    else if(n>=401&& n<=600){
        amount = 230 + (n-400)*0.8;
    }
    else if(n>600){
        amount = 425 +(n-600)*125;
        
    }

    printf("Amount to be paid by consumer is : %f\n",amount);

    return 0;
}