#include <stdio.h>
int main(){

     int arr[10];
    printf("Enter the elements of first array : ");

    for(int i=0;i<10;i++){
        scanf("%d",&arr[i]);
    }

    int brr[10];
    printf("Enter the elements of second array : ");

    for(int i=0;i<10;i++){
        scanf("%d",&brr[i]);
    }

    int temp;
   for(int i=0;i<10;i++){
      temp=arr[i];
      arr[i]=brr[i];
      brr[i]=temp;
   }

   printf("Elements of first array are :");

   for(int i=0;i<10;i++){
     printf("%d ",arr[i]);
   }

   printf("\n");

   printf("Elements of second array are :");

   for(int i=0;i<10;i++){
     printf("%d ",brr[i]);
   }



    return 0;
}