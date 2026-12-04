#include <stdio.h>
int main(){

    int arr[10];
    printf("Enter the elements of array :");

    for(int i=0;i<10;i++){
        scanf("%d",&arr[i]);
    }

    int sum =0;
    for(int i=0;i<10;i++){
        sum = sum + arr[i];
    }

    printf("Sum of all elements is : %d.\n",sum);

    return 0;
}