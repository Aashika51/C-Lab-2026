#include <stdio.h>
int main() {
    char str[50];

    puts("Enter the string:");
    fgets(str, sizeof(str), stdin);

    char c, t;

    printf("Enter the character to be replaced: ");
    scanf(" %c", &c);

    printf("Enter the new character: ");
    scanf(" %c", &t);

    int i;

    for(i = 0; str[i] != '\0'; i++) {
        if(str[i] == c) {
            str[i] = t;
        }
    }

    printf("New string is %s\n", str);

    return 0;
}
