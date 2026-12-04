#include <stdio.h>
int main(){

    int n;
    printf("Enter the size of array : ");
    scanf("%d",&n);

    int arr[n];
    printf("Enter the elememts of the array : ");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    int *p;
    p= arr;

    int max=0;
     *p = max;
    for(int i=0;i<n;i++){
      if(max < *p){
        max = *p;
      }

      p++;
    }

    printf("Biggest element is %d\n",max);


    return 0;
}