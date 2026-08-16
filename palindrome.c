#include <stdio.h>

int main()
{
    int number;
    int original;
    int reversed = 0;
    int remainder;

    printf("Enter an integer: ");
    scanf("%d", &number);

    original = number;

    while (number != 0)
    {
        remainder = number % 10;
        reversed = reversed * 10 + remainder;
        number = number / 10;
    }

    if (original == reversed)
    {
        printf("%d is a palindrome number.\n", original);
    }
    else
    {
        printf("%d is not a palindrome number.\n", original);
    }

    return 0;
}
