#include <stdio.h>
#include <string.h>

int main() {
    // Ensure the destination array has enough space for the combined string + null terminator
    char str1[100] = "Hello, ";
    char str2[] = "World! Welcome to C.";
    int n = 6; // Number of characters to append from str2

    // Append the first 'n' characters of str2 to str1
    strncat(str1, str2, n);

    printf("Concatenated String: %s\n", str1);

    return 0;
}
