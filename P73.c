#include <stdio.h>
#include <string.h>

int main() {
    char str[100];

    // 1. Convert lowercase string to uppercase
    printf("Enter the string in lower case letters: ");
    fgets(str, sizeof(str), stdin);
    
    // Remove trailing newline character if present
    str[strcspn(str, "\n")] = '\0';

    printf("String in uppercase: %s\n\n", strupr(str));

    // 2. Convert uppercase string to lowercase
    printf("Enter the string in upper case letters: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    printf("String in lowercase: %s\n", strlwr(str));

    return 0;
}
