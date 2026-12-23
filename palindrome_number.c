#include <stdio.h>

int main()
{
    int n, temp, remainder;
    long long reversed = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n < 0)
    {
        printf("%d is not a Palindrome Number.", n);
        return 0;
    }

    temp = n;

    while(temp != 0)
    {
        remainder = temp % 10;
        reversed = reversed * 10 + remainder;
        temp = temp / 10;
    }

    if(n == reversed)
        printf("%d is a Palindrome Number.", n);
    else
        printf("%d is not a Palindrome Number.", n);

    return 0;
}