#include <stdio.h>
int main()
{
    int terms, first = 0, second = 1, next, i;
    printf("Enter number of terms: ");
    scanf("%d", &terms);

    if (terms <= 0) {
        printf("Enter a positive number.");
        return 0;
    }

    printf("Fibonacci Series: ");
    for (i = 1; i <= terms; i++) {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }

    return 0;
}
