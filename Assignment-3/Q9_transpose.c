#include <stdio.h>
int main(){

    int arr[3][3];
    printf("Enter the elements of the array : ");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            scanf("%d",&arr[i][j]);
     
        }
    }

    int brr[3][3];
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            brr[i][j]=arr[j][i];
        }
    }

    printf("Transpose matrix is : \n");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf("%d ",brr[i][j]);
        }
        printf("\n");
    }

    return 0;
}