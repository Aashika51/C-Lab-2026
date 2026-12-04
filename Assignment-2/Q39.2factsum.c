#include <stdio.h>

int fact(int i){
    int fact =1;
        for(int j=1;j<=i;j++){
            fact = fact*j;
        }
        return fact;
    }

int main(){

    int n;
    printf("Enter the number : ");
    scanf("%d",&n);

    float sum =0;
    int Fact ;

    for(int i=1; i<=n;i++){
        Fact = fact(i);
        sum = sum + (float)i/Fact;
    }

    printf("%f ",sum);
    printf("\n");

    return 0;
}