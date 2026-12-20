#include <stdio.h>

int main() {
    char str1[100], str2[50];
    int i = 0, j = 0;

    // Input two strings
    printf("Enter the first string: ");
    scanf("%s", str1);

    printf("Enter the second string: ");
    scanf("%s", str2);

    // 1. Move index 'i' to the end of str1 (where the null terminator '\0' is)
    while (str1[i] != '\0') {
        i++;
    }

    // 2. Copy characters from str2 to the end of str1
    while (str2[j] != '\0') {
        str1[i] = str2[j];
        i++;
        j++;
    }

    // 3. Add a null terminator to mark the end of the combined string
    str1[i] = '\0';

    printf("Concatenated string: %s\n", str1);

    return 0;
}
