#include <stdio.h>

long long power(int base, int exponent)
{
    long long result = 1;
    int i;

    for(i = 1; i <= exponent; i++)
    {
        result = result * base;
    }

    return result;
}

int main()
{
    int n, temp, digits = 0, remainder;
    long long sum = 0;

    printf("Enter a non-negative number: ");
    scanf("%d", &n);

    if(n < 0)
    {
        printf("Invalid input.");
        return 0;
    }

    temp = n;

    do
    {
        digits++;
        temp = temp / 10;
    }
    while(temp != 0);

    temp = n;

    while(temp != 0)
    {
        remainder = temp % 10;
        sum = sum + power(remainder, digits);
        temp = temp / 10;
    }

    if(sum == n)
        printf("%d is an Armstrong Number.", n);
    else
        printf("%d is not an Armstrong Number.", n);

    return 0;
}