#include <stdio.h>
void copy(int *p1,int *p2){

    for(int i=0;i<5;i++){
        *p2 = *p1 ;
        p2++;
        p1++;
    }
}
int main(){

    int arr[5]={1,2,3,4,5};
    int brr[5];

    copy(arr,brr);

    printf("Copied array is :");
    for(int i=0;i<5;i++){
        printf("%d ",brr[i]);
    }

    return 0;
}