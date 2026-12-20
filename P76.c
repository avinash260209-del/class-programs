#include <stdio.h>
#include <string.h>

int main() {
    char str[100];

    // Prompting the user as shown in the output snippet
    printf("Enter the string in lower case letters: ");
    fgets(str, sizeof(str), stdin);

    // Remove the trailing newline character added by fgets
    str[strcspn(str, "\n")] = '\0';

    // Convert to uppercase using strupr()
    printf("String in uppercase: %s\n", strupr(str));

    // Convert back to lowercase using strlwr()
    printf("String in lowercase: %s\n", strlwr(str));

    return 0;
}
