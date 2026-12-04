#include <stdio.h>
int main(){

    int arr[3][3];
    printf("Enter the elements of the first array : ");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            scanf("%d",&arr[i][j]);
     
        }
    }

    int brr[3][3];
    printf("Enter the elements of the second array : ");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            scanf("%d",&brr[i][j]);
     
        }
    }

    int crr[3][3];
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            crr[i][j]=arr[i][j] - brr[i][j];
        }
    }

    printf("Subtraction array :\n");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf("%d ",crr[i][j]);
        }
        printf("\n");
    }

    return 0;
}