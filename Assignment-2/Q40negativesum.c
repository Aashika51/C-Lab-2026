#include <stdio.h>
int main(){

    int n;
    printf("Enter the number : ");
    scanf("%d",&n);

    int sum =0;
    while(n>=0){
        sum = sum + n;

        scanf("%d",&n);

    }
    printf("Sum is :%d ",sum);

    return 0;
}