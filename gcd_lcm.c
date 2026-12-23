#include <stdio.h>

int findGCD(int a, int b)
{
    return (b == 0) ? a : findGCD(b, a % b);
}

int main()
{
    int num1, num2, gcd;
    long long lcm;

    printf("Enter two positive integers: ");
    scanf("%d %d", &num1, &num2);

    if(num1 <= 0 || num2 <= 0)
    {
        printf("Please enter positive integers.");
        return 0;
    }

    gcd = findGCD(num1, num2);
    lcm = ((long long)num1 * num2) / gcd;

    printf("GCD of %d and %d = %d\n", num1, num2, gcd);
    printf("LCM of %d and %d = %lld\n", num1, num2, lcm);

    return 0;
}