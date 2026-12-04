#include <stdio.h>
int findMax(int arr[],int n){

    int max = arr[0];
    for(int i=0;i<n;i++){
        if(max<arr[i]){
            max = arr[i];
        }
    }


    return max;
}
int main(){

    int n;
    printf("Enter size of array : ");
    scanf("%d",&n);

    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    int max = findMax(arr,n);
    printf("Maximum element is : %d\n",max);



    return 0;
}