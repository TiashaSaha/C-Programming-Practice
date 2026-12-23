#include <stdio.h>

int main()
{
    int n, temp;
    long long reversed = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    while(temp != 0)
    {
        reversed = reversed * 10 + temp % 10;
        temp = temp / 10;
    }

    printf("Reversed Number = %lld", reversed);

    return 0;
}