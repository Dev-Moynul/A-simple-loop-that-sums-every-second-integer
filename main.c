#include <stdio.h>

int main() {
    int i, sum = 0;

    for(i = 1; i < 25; i = i + 2)
    {
        sum = sum + i;
    }

    printf("Sum = %d\n", sum);

    return 0;
}
