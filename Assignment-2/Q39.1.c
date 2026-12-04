#include <stdio.h>
int main(){

    char temp;
    for(int i=1;i<=5;i++){

        temp = 'A'+(i-1);

        for(int j=0;j<i;j++){
            printf("%c ",temp);
        }

        printf("\n");
    }



    return 0;
}