#include <stdio.h>

int main() {
    int n, i;
    unsigned long long factorial = 1;

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    // Check if the user entered a negative number
    if (n < 0) {
        printf("Error! Factorial of a negative number doesn't exist.\n");
    } else {
        for (i = 1; i <= n; ++i) {
            factorial *= i; // Multiply factorial by i in each iteration
        }
        printf("Factorial of %d = %llu\n", n, factorial);
    }

    return 0;
}
