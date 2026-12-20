#include <stdio.h>

int main() {
    char str[100];
    int length = 0;

    // Input the string
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    // Calculate string length manually (excluding newline and null terminator)
    while (str[length] != '\0' && str[length] != '\n') {
        length++;
    }
    str[length] = '\0'; // Ensure proper null termination

    // Swap characters from both ends moving toward the center
    int left = 0;
    int right = length - 1;
    while (left < right) {
        char temp = str[left];
        str[left] = str[right];
        str[right] = temp;

        left++;
        right--;
    }

    printf("Reversed string: %s\n", str);

    return 0;
}
