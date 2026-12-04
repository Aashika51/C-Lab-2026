#include <stdio.h>
int factorial(int x){

    int fact =1;
    for(int i=1;i<=x;i++){
        fact= fact*i;
    }

    return fact;
}
int ncr(int n,int r){
    return (factorial(n))/(factorial(r)*factorial(n-r));
}

int main(){

    int n,r;
    printf("Enter n and r : ");
    scanf("%d %d",&n,&r);

    int result =ncr(n,r);
    printf("%d\n",result);


    return 0;
}