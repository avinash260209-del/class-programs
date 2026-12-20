#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100], result[200];
    int choice, cmp;

    printf("--- String Manipulation Menu ---\n");
    printf("1. Find String Length (strlen)\n");
    printf("2. Copy String (strcpy)\n");
    printf("3. Concatenate Strings (strcat)\n");
    printf("4. Compare Strings (strcmp)\n");
    printf("Enter your choice (1-4): ");
    scanf("%d", &choice);
    getchar(); // Clears the newline character left by scanf

    switch (choice) {
        case 1:
            printf("Enter a string: ");
            fgets(str1, sizeof(str1), stdin);
            str1[strcspn(str1, "\n")] = '\0'; // Remove trailing newline
            printf("Length of the string: %zu\n", strlen(str1));
            break;

        case 2:
            printf("Enter source string: ");
            fgets(str1, sizeof(str1), stdin);
            str1[strcspn(str1, "\n")] = '\0';
            strcpy(str2, str1);
            printf("Copied string: %s\n", str2);
            break;

        case 3:
            printf("Enter first string: ");
            fgets(str1, sizeof(str1), stdin);
            str1[strcspn(str1, "\n")] = '\0';

            printf("Enter second string: ");
            fgets(str2, sizeof(str2), stdin);
            str2[strcspn(str2, "\n")] = '\0';

            strcpy(result, str1);
            strcat(result, str2);
            printf("Concatenated string: %s\n", result);
            break;

        case 4:
            printf("Enter first string: ");
            fgets(str1, sizeof(str1), stdin);
            str1[strcspn(str1, "\n")] = '\0';

            printf("Enter second string: ");
            fgets(str2, sizeof(str2), stdin);
            str2[strcspn(str2, "\n")] = '\0';

            cmp = strcmp(str1, str2);
            if (cmp == 0) {
                printf("Both strings are equal.\n");
            } else if (cmp > 0) {
                printf("First string is lexicographically greater.\n");
            } else {
                printf("Second string is lexicographically greater.\n");
            }
            break;

        default:
            printf("Invalid choice! Please select a number between 1 and 4.\n");
    }

    return 0;
}
