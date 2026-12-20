#include <stdio.h>

int main() {
    char source[100], destination[100];
    int i = 0;

    printf("Enter a string: ");
    fgets(source, sizeof(source), stdin);

    // Copy each character from source to destination
    while (source[i] != '\0') {
        destination[i] = source[i];
        i++;
    }

    // Add the null terminator at the end of the destination string
    destination[i] = '\0';

    printf("Copied string: %s", destination);

    return 0;
}
