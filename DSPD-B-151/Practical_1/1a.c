#include <stdio.h>

int main() {
    int n, i;
    int sumOddPos = 0, sumEvenPos = 0;

    printf("Enter how many numbers you want: ");
    scanf("%d", &n);

    int numbers[n];

    printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &numbers[i]);
    }

    for (i = 0; i < n; i++) {
        if ((i + 1) % 2 == 0)
            sumEvenPos += numbers[i];
        else
            sumOddPos += numbers[i];
    }

    printf("\nSum of numbers at odd positions: %d", sumOddPos);
    printf("\nSum of numbers at even positions: %d\n", sumEvenPos);

    return 0;
}
