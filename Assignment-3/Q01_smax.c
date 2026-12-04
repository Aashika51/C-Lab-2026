#include <stdio.h>
int main(){

    int arr[10];
    printf("Enter the elements : ");
    
    for(int i=0;i<10;i++){
      scanf("%d",&arr[i]);
    }

    int max=arr[0];
    int smax;
    for(int i=0;i<10;i++){
        
        if(max<arr[i]){
            max = arr[i];
        }
    }

    printf("Maximum number is : %d\n",max);

    for(int i=0;i<10;i++){
        if(smax<arr[i] && arr[i]!=max){
            smax=arr[i];
        }
    }

    printf("Second Maximum number is : %d\n",smax);


    return 0;
}