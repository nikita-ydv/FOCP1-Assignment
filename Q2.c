#include <stdio.h>

int main() {
    int num1, num2, hcf;

    // Input two integers
    printf("Enter two integers: ");
    scanf("%d %d", &num1, &num2);

    // Find HCF using iteration
    for (int i = 1; i <= num1 && i <= num2; ++i) {
        // check if i divides both numbers
        if (num1 % i == 0 && num2 % i == 0)
            hcf = i;
    }

    printf("HCF (Highest Common Factor) of %d and %d is %d\n", num1, num2, hcf);
    return 0;
}
