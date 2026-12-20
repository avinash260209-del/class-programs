#include <stdio.h>
#include <string.h>

int main() {
    // Declare two character arrays; str1 must be large enough to hold both strings
    char str1[100] = "Hello, ";
    char str2[] = "World!";

    // Concatenate str2 to the end of str1
    strcat(str1, str2);

    // Display the combined string
    printf("Concatenated String: %s\n", str1);

    return 0;
}
