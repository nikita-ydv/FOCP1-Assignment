#include <stdio.h>

// Function to add two integers using bitwise operators
int add(int a, int b) {
    while (b != 0) {
        int carry = a & b;   // Find carry bits
        a = a ^ b;           // Sum bits where at least one is not set
        b = carry << 1;      // Carry is shifted by one for next addition
    }
    return a;
}

// Function to subtract two numbers using bitwise logic
int subtract(int a, int b) {
    // Use two's complement: A - B = A + (~B + 1)
    return add(a, add(~b, 1));
}

int main() {
    int num1, num2;

    printf("Enter two integers: ");
    scanf("%d %d", &num1, &num2);

    printf("Result of %d - %d = %d\n", num1, num2, subtract(num1, num2));

    return 0;
}
