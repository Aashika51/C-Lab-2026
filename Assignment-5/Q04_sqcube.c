#include <stdio.h>
#include <math.h>
void calculate(int p ,int *s,int *c){

    *s = (pow(p,2));
    *c = (pow(p,3));

}

int main(){

    int n;
    printf("Enter the number :");
    scanf("%d",&n);

    int sq,cube;
     
    calculate(n,&sq,&cube);

    printf("Square of the no is %d\n",sq);
    printf("Cube of the no is %d\n",cube);

    
    return 0;
}