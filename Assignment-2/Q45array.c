#include <stdio.h>
int main(){

    int arr[10];
    printf("Enter the elements of array :");

    for(int i=0;i<10;i++){
        scanf("%d",&arr[i]);
    }

    int positive=0;
    int negative=0;
    int zero=0;

    for(int i=0;i<10;i++){

        if(arr[i]>0){
            positive++ ;
        }
        else if(arr[i]<0){
            negative++ ;
        }
        else if(arr[i]==0){
            zero++ ;
        }
    }

    printf("Total positive numbera are : %d.\n",positive);
    printf("Total negative numbera are : %d.\n",negative);
    printf("Total zero elements are : %d.\n",zero);

    return 0;
}