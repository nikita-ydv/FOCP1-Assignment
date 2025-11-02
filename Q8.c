#include <stdio.h>

int main() {
    int n, i;
    long long t1 = 0, t2 = 1, nextTerm;

    // Input the number of terms
    printf("Enter the number of terms: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a positive integer number of terms.\n");
        return 1;
    }

    printf("Fibonacci series up to %d term%s:\n", n, (n > 1 ? "s" : ""));

    for (i = 1; i <= n; i++) {
        if (i == 1) {
            printf("%lld", t1);
        }
        else if (i == 2) {
            printf(", %lld", t2);
        }
        else {
            nextTerm = t1 + t2;
            printf(", %lld", nextTerm);
            t1 = t2;
            t2 = nextTerm;
        }
    }

    printf("\n");
    return 0;
}
