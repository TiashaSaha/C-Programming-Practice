#include <stdio.h>

int main() {
    int n, i;
    unsigned long long first = 0, second = 1, next;

    printf("Enter number of terms (1 to 93): ");
    scanf("%d", &n);

    if (n < 1 || n > 93) {
        printf("Invalid input.");
    } else {
        printf("Fibonacci Series: ");

        for (i = 1; i <= n; i++) {
            printf("%llu ", first);

            next = first + second;
            first = second;
            second = next;
        }
    }

    return 0;
}