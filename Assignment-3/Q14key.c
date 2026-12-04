#include <stdio.h>
int main(){

    int n;
    printf("Enter the size of array : ");
    scanf("%d",&n);

    int key;
    printf("Enter the element to be founded : ");
    scanf("%d",&key);

    int arr[n];
    printf("Enter the elements : ");
    
    for(int i=0;i<n;i++){
      scanf("%d",&arr[i]);
    }

    for(int i=0;i<n;i++){
        if(key==arr[i]){
            printf("%d is present .\n",key);
            return 0;
        }
    }

    printf("%d not found .\n",key);

    return 0;
}