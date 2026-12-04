#include <stdio.h>
int main(){ // equilateral traingle

    int n=5;

    for(int i=1;i<=5 ;i++){

        for(int j=1;j<=(n-i);j++){ // for spaces
          printf(" ");
        }

        for(int k=1;k<=(2*i-1);k++){
            printf("*");
        }

        printf("\n");
    }

    return 0;
}