#include <stdio.h>

int main() {
    int n, i, sum = 0;

    // Ask the user to enter a positive integer
    printf("Enter a positive integer (n): ");
    scanf("%d", &n);

    // Calculate the sum from 1 to n using a for loop
    for (i = 1; i <= n; ++i) {
        sum += i; // Same as: sum = sum + i;
    }

    // Print the final result
    printf("Sum of the first %d natural numbers = %d\n", n, sum);

    return 0;
}
