#include <stdio.h>
int main(){

    int arr[5];
    printf("Enter the elements of first array : ");

    for(int i=0;i<5;i++){
        scanf("%d",&arr[i]);
    }

    int brr[5];
    printf("Enter the elements of second array : ");

    for(int i=0;i<5;i++){
        scanf("%d",&brr[i]);
    }

    int crr[5];
    printf("Addition array is : ");

    
    for(int i=0;i<5;i++){
      crr[i] = arr[i]+brr[i];
    }

    for(int i=0;i<5;i++){
        printf("%d ",crr[i]);
    }


    return 0;
}