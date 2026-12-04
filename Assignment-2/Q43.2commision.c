#include <stdio.h>
int main(){

    float n;
    printf("Enter the sales amount : ");
    scanf("%f",&n);

    float commision;

    if(n<=500){
        commision = (n)*0.05;
    }
    else if(n>500 && n<=2000){
        commision = 35 + (n - 500)*0.1;
    }
    else if(n>2000 && n<=5000){
        commision = 185 + (n-2000)*0.12;
    }
    else if(n>5000){
        commision = n*0.125;
    }

    printf("Commision is : %f\n",commision);

    return 0;
}