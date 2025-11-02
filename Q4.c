#include <stdio.h>

// Method 1: Swap using a temporary variable
void swapTemp(int a, int b) {
    int temp;
    temp = a;
    a = b;
    b = temp;
    printf("\n[1] Using Temporary Variable: a = %d, b = %d", a, b);
}

// Method 2: Swap using arithmetic operators (+ and -)
void swapArithmetic(int a, int b) {
    a = a + b;
    b = a - b;
    a = a - b;
    printf("\n[2] Using Arithmetic Operators: a = %d, b = %d", a, b);
}

// Method 3: Swap using bitwise XOR
void swapXOR(int a, int b) {
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;
    printf("\n[3] Using Bitwise XOR: a = %d, b = %d", a, b);
}

// Method 4: Swap using pointers
void swapPointer(int *x, int *y) {
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int a, b;

    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    printf("\nOriginal values: a = %d, b = %d", a, b);

    // 1. Temporary variable
    swapTemp(a, b);

    // 2. Arithmetic operations
    swapArithmetic(a, b);

    // 3. Bitwise XOR
    swapXOR(a, b);

    // 4. Pointer manipulation
    int x = a, y = b;
    swapPointer(&x, &y);
    printf("\n[4] Using Pointers: a = %d, b = %d\n", x, y);

    return 0;
}
