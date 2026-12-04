#include <stdio.h>
void exchange(int *x,int *y){

    int temp;
    temp = *x;
     *x = *y;
    *y=temp;
    
   

}
int main(){

    int x;
    printf("Enter x : ");
    scanf("%d",&x);

    int y;
    printf("Enter y : ");
    scanf("%d",&y);
    
      exchange(&x,&y);

    printf("%d,%d",x,y);

    return 0;
}