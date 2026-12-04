#include <stdio.h>
#include <string.h>
int main(){


    int n;
    printf("Enter the size : ");
    scanf("%d",&n);

    char str[n][15];
    puts("Enter the names : ");
    for(int i=0;i<n;i++){
        scanf(" %[^\n]",str[i]);
    }

    char temp[15];
    for(int i=0;i<(n-1);i++){
        for(int j=(i+1);j<n;j++){
            if(strcmp(str[i],str[j])>0){

                strcpy(temp,str[i]);
                strcpy(str[i],str[j]);
                strcpy(str[j],temp);

            }
        }
    }
    printf("\n");


    printf("Sorted names are : ");
    for(int i=0;i<n;i++){
        printf("%s ",str[i]);
    }


    return 0;
}