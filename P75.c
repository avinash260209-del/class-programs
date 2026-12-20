#include <stdio.h>
#include <string.h>

// Helper function to reverse a string manually (standard across all compilers)
void reverseString(char str[]) {
    int i = 0;
    int j = strlen(str) - 1;
    char temp;
    while (i < j) {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++;
        j--;
    }
}

int main() {
    char str1[100], str2[100];
    int choice, result;

    printf("String Manipulation Menu:\n");
    printf("1. Find String Length (strlen)\n");
    printf("2. Copy String (strcpy)\n");
    printf("3. Concatenate Strings (strcat)\n");
    printf("4. Compare Strings (strcmp)\n");
    printf("5. Reverse String\n");
    printf("Enter your choice (1-5): ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Enter a string: ");
            scanf(" %[^\n]", str1); // Reads string including spaces
            printf("Length of the string = %lu\n", strlen(str1));
            break;

        case 2:
            printf("Enter the source string: ");
            scanf(" %[^\n]", str1);
            strcpy(str2, str1);
            printf("Copied string = %s\n", str2);
            break;

        case 3:
            printf("Enter the first string: ");
            scanf(" %[^\n]", str1);
            printf("Enter the second string: ");
            scanf(" %[^\n]", str2);
            strcat(str1, str2);
            printf("Concatenated string = %s\n", str1);
            break;

        case 4:
            printf("Enter the first string: ");
            scanf(" %[^\n]", str1);
            printf("Enter the second string: ");
            scanf(" %[^\n]", str2);
            result = strcmp(str1, str2);
            if (result == 0) {
                printf("Both strings are equal.\n");
            } else {
                printf("Strings are not equal.\n");
            }
            break;

        case 5:
            printf("Enter a string to reverse: ");
            scanf(" %[^\n]", str1);
            reverseString(str1);
            printf("Reversed string = %s\n", str1);
            break;

        default:
            printf("Invalid choice! Please select a number between 1 and 5.\n");
    }

    return 0;
}
