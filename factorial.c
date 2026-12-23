#include <stdio.h>

long long Fact(int n)
{
    if(n == 0 || n == 1)
    {
        return 1;
    }
    else
    {
        return n * Fact(n - 1);
    }
}

int main()
{
    int n;

    printf("Enter a number (0 to 20): ");
    scanf("%d", &n);

    if(n < 0 || n > 20)
    {
        printf("Invalid input. Enter a number between 0 and 20.");
    }
    else
    {
        printf("Factorial: %lld", Fact(n));
    }

    return 0;
}