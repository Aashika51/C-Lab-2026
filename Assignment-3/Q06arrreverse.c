#include <stdio.h>
int main(){

    int n;
    printf("Enter the size of array :");
    scanf("%d",&n);

    int arr[n];
    printf("Enter the elements of array :");

    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    int brr[n];
    for(int j=0;j<n;j++){
        brr[j]=arr[n-1-j];
    }

    printf("Reversed array is : ");

    for(int i=0;i<n;i++){
        printf("%d ",brr[i]);
    }


    return 0;
}