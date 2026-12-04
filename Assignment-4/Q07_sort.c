#include <stdio.h>
#include <string.h>
void sort(char *p ,int l){

    char temp;
    for(int i=0;i<l;i++){
        if(*(p+i)>*(p+1+i)){

            temp = *(p+1+i);
            *(p+1+i) = *(p+i);
            *(p+i) = temp;

        }
        p++;
    }

}
int main(){

    char str[30];
    puts("Enter the string : ");
    fgets(str, sizeof(str),stdin);

    int l = strlen(str);
    sort(str,l);

    printf("Sorted string is %s",str);




    return 0;
}