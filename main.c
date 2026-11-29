#include <stdio.h>

int main(void)
{
    int first;
    int second;

    printf("Enter the first number: ");
    if (scanf("%d", &first) != 1)
    {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Enter the second number: ");
    if (scanf("%d", &second) != 1)
    {
        printf("Invalid input.\n");
        return 1;
    }

    first = first ^ second;
    second = first ^ second;
    first = first ^ second;

    printf("After swapping:\n");
    printf("First number: %d\n", first);
    printf("Second number: %d\n", second);

    return 0;
}
