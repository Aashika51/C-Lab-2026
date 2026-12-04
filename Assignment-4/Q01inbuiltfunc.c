#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100], temp[100];

    printf("Enter first string: ");
    fgets(str1, sizeof(str1), stdin);
  

    printf("Enter second string: ");
    fgets(str2, sizeof(str2), stdin);

    // Length
    printf("Length of first string = %lu\n", strlen(str1));

    // Copy
    strcpy(temp, str1);
    printf("Copied string = %s\n", temp);

    // Concatenate
    strcat(str1, str2);
    printf("Concatenated string = %s\n", str1);

    // Compare
    int result = strcmp(temp, str2);

    if (result == 0)
        printf("Strings are equal.\n");
    else if (result < 0)
        printf("First string is smaller'\n");
    else
        printf("First string is greater\n");

    return 0;
}
