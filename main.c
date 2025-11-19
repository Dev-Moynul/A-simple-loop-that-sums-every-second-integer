#include <stdio.h>

int main() {
    int i, sum = 0;

    // Starting from i = 1, summing every second integer
    for(i = 1; i < 10; i = i + 2) {
        sum = sum + i;
    }

    printf("Sum = %d\n", sum);

    return 0;
}
