#include <stdio.h>
#include <math.h>  // for using pow() function

int main() {
    int num, originalNum, remainder;
    int n = 0;          // number of digits
    float result = 0.0; // to store sum of powers

    // Step 1: Get number from user
    printf("Enter a number: ");
    scanf("%d", &num);

    originalNum = num;  // keep a copy of the number

    // Step 2: Count the number of digits
    int temp = num;
    while (temp != 0) {
        temp = temp / 10;
        n++;
    }

    // Step 3: Find the sum of digits raised to the power n
    temp = num;
    while (temp != 0) {
        remainder = temp % 10;
        result = result + pow(remainder, n);
        temp = temp / 10;
    }

    // Step 4: Check if it is an Armstrong number
    if ((int)result == originalNum)
        printf("%d is an Armstrong number.\n", originalNum);
    else
        printf("%d is not an Armstrong number.\n", originalNum);

    return 0;
}
