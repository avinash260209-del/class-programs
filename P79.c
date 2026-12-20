#include <stdio.h>

int main() {
    int num;

    // Input a number from the user
    printf("Enter an integer: ");
    scanf("%d", &num);

    // Check conditions and jump to the respective label
    if (num > 0) {
        goto positive;
    } else if (num < 0) {
        goto negative;
    } else {
        goto zero;
    }

positive:
    printf("%d is a positive number.\n", num);
    goto end;

negative:
    printf("%d is a negative number.\n", num);
    goto end;

zero:
    printf("The entered number is zero.\n");
    goto end;

end:
    return 0;
}
