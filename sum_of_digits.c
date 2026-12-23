#include <stdio.h>

int main()
{
    long long n;
    int sum = 0, digit;

    printf("Enter a number: ");
    scanf("%lld", &n);

    while(n != 0)
    {
        digit = n % 10;

        if(digit < 0)
            digit = -digit;

        sum = sum + digit;
        n = n / 10;
    }

    printf("Sum of Digits = %d", sum);

    return 0;
}