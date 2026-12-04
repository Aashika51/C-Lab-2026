#include <stdio.h>
int main(){

    int arr[3][3];
    printf("Enter the elements : ");

    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            scanf("%d",&arr[i][j]);
        }
    }

    int max=arr[0][0];
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(max<=arr[i][j]){
                max = arr[i][j];
            }
        }
    }

    printf("Maximum element is : %d.\n",max);

    int min=arr[0][0];
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(min>=arr[i][j]){
                min = arr[i][j];
            }
        }
    }

    printf("Minimum element is : %d.\n",min);


    return 0;
}