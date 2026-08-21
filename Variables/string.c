#include <string.h>
#include <stdio.h>

int main() {
    char str1[100], str2[100];
    printf("Enter first string: ");
    fgets(str1, sizeof(str1), stdin);
    printf("Enter second string: ");
    fgets(str2, sizeof(str2), stdin);

    // Remove newline character from the end of the strings
    str1[strcspn(str1, "\n")] = 0; 
    str2[strcspn(str2, "\n")] = 0;

    // Concatenate the two strings
    strcat(str1, str2);
    printf("Concatenated string: %s\n", str1);

    return 0;
}