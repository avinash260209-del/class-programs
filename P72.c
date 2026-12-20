#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int i, len;
    int isPalindrome = 1; // Flag to track status (1 = true, 0 = false)

    printf("Enter a string: ");
    scanf("%s", str);

    len = strlen(str);

    // Compare characters from start and end moving toward the center
    for (i = 0; i < len / 2; i++) {
        if (str[i] != str[len - 1 - i]) {
            isPalindrome = 0; // Mismatch found
            break;
        }
    }

    if (isPalindrome) {
        printf("\"%s\" is a Palindrome.\n", str);
    } else {
        printf("\"%s\" is not a Palindrome.\n", str);
    }

    return 0;
}
