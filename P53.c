#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100];
    int result;

    // Input two strings from the user
    printf("Enter the first string: ");
    scanf("%99s", str1);

    printf("Enter the second string: ");
    scanf("%99s", str2);

    // Compare the strings using strcmp()
    result = strcmp(str1, str2);

    // Check the return value
    if (result == 0) {
        printf("The strings are equal.\n");
    } else if (result < 0) {
        printf("The first string is lexicographically smaller than the second.\n");
    } else {
        printf("The first string is lexicographically greater than the second.\n");
    }

    return 0;
}
