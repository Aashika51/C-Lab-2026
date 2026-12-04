#include <stdio.h>
#include <string.h>
void sort(char (*p)[20], int n){

    char temp[20];

    for(int i=0;i<(n-1);i++){
        for(int j=(i+1);j<n;j++){

            if(strcmp(*(p+i),*(p+j))>0){

                strcpy(temp,*(p+i));
                strcpy(*(p+i),*(p+j));
                strcpy(*(p+j),temp);
            }

        }
    }
}
int main(){

    int n;
    printf("Enter n : ");
    scanf("%d",&n);

    char str[n][20];
    puts("Enter the strings : ");

    for(int i=0;i<n;i++){
        scanf(" %19[^\n]",str[i]);
    }

    sort(str, n);

    printf("Sorted strings are : ");
    for(int i=0;i<n;i++){
        printf("%s\n",str[i]);
    }
    
    return 0;
}