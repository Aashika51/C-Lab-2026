#include <stdio.h>
int fibonacci(int n){

    int a=0;
    int b=1;
    int c;
    for(int i=1;i<=n;i++){
        printf("%d ",a);
        c= a+b;
        a=b;
        b=c;
        
    }


    return 0;
}
int main(){

    int n;
    printf("Enter n : ");
    scanf("%d",&n);

    fibonacci(n);






    return 0;
}