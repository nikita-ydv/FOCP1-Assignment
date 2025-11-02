#include <stdio.h>
#include <math.h>

// Function to convert Decimal to Binary
void decimalToBinary(int n) {
    int binary[32];  // store binary digits
    int i = 0;

    if (n == 0) {
        printf("Binary: 0\n");
        return;
    }

    while (n > 0) {
        binary[i] = n % 2;  // get remainder (0 or 1)
        n = n / 2;          // divide by 2
        i++;
    }

    printf("Binary: ");
    for (int j = i - 1; j >= 0; j--)
        printf("%d", binary[j]);
    printf("\n");
}

// Function to convert Binary to Decimal
void binaryToDecimal(long long n) {
    int decimal = 0, base = 1, rem;

    while (n > 0) {
        rem = n % 10;           // get last binary digit
        decimal = decimal + rem * base;
        n = n / 10;
        base = base * 2;        // move to next bit position
    }

    printf("Decimal: %d\n", decimal);
}

int main() {
    int choice;
    long long binaryInput;
    int decimalInput;

    printf("Number System Converter\n");
    printf("-----------------------\n");
    printf("1. Convert Decimal to Binary\n");
    printf("2. Convert Binary to Decimal\n");
    printf("Enter your choice (1 or 2): ");
    scanf("%d", &choice);

    if (choice == 1) {
        printf("Enter a decimal number: ");
        scanf("%d", &decimalInput);
        decimalToBinary(decimalInput);
    }
    else if (choice == 2) {
        printf("Enter a binary number: ");
        scanf("%lld", &binaryInput);
        binaryToDecimal(binaryInput);
    }
    else {
        printf("Invalid choice! Please enter 1 or 2.\n");
    }

    return 0;
}
