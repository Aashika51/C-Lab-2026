#include <stdio.h>
int main(){

    int arr[10];
    printf("Enter the elements of array : ");

    for(int i=0;i<10;i++){
        scanf("%d",&arr[i]);
    }

    int even =0;
    int odd=0;
    for(int i=0;i<10;i++){

        if(i%2==0){
            even ++;
        }
        else{
            odd ++;
        }
    }

    printf("Total number of even numbers are : %d\n",even);
    printf("Total number of odd numbers are : %d\n",odd);

    return 0;
}