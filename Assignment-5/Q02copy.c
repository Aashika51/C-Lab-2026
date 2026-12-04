#include <stdio.h>
void copy(int *p1 , int*p2 ,int n){
    p1 = p1 + (n-1);

    for(int i=0;i<n;i++){
        *p2= *p1;
        p1--;
        p2++;
    }

}
int main(){

    int n;
    printf("Enter the size of array : ");
    scanf("%d",&n);

    int arr[n],brr[n];
    printf("Enter the elememts of the array : ");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    copy(arr,brr,n);

    printf("Copied string is : ");

    for(int i=0;i<n;i++){
        printf("%d ",brr[i]);
    }

    return 0;
}