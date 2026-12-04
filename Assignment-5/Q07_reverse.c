#include <stdio.h>
#include <string.h>
void reverse(char *p1,char *p2, int l){
    p1 = p1 + (l-1);

    for(int i=0;i<l;i++){
        *p2 = *p1;
        p1--;
        p2++;

    }
    *p2 = '\0';

}
int main(){

    char str1[20],str2[20];
    puts("Enter the string : ");
    fgets(str1,sizeof(str1),stdin);

    int l = strlen(str1);
    reverse(str1,str2,l);

    printf("Reversed string is %s\n",str2);

    return 0;
}