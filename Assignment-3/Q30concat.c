#include <stdio.h>
void concat(char *p1, char *p2) {

    while (*p1 != '\0') {
        p1++;
    }

    while (*p2 != '\0') {
        *p1 = *p2;
        p1++;
        p2++;
    }

    *p1 = '\0';
}

int main(){

    char s1[50] ="Hello";
    char s2[50] = "World";

    concat(s1,s2);

    printf("Concatinated string is %s\n",s1);


    return 0;
}