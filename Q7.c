#include <stdio.h>

int main() {
    int rows = 5;  // number of rows you want
    for(int i = 1; i <= rows; i++) {
        // build the left part
        for(int j = 1; j <= i; j++) {
            // alternate 0 and 1: print 0 when j is odd, 1 when j is even
            if (j % 2 == 1)
                printf("0");
            else
                printf("1");
        }

        printf(" ");  // space between left and right parts

        // right part: build again same pattern for i characters
        for(int j = 1; j <= i; j++) {
            if (j % 2 == 1)
                printf("0");
            else
                printf("1");
        }

        // for the last row (if you want longer like "0101001010") you can increase the length
        if (i == rows) {
            // print extra length: double the pattern length
            for(int j = 1; j <= i; j++) {
                if (j % 2 == 1)
                    printf("0");
                else
                    printf("1");
            }
        }

        printf("\n");
    }
    return 0;
}
