#include <stdio.h>
#include <conio.h>

void main()
{
    int a, b, choice;

    clrscr();
    printf("BASIC CALCULATOR\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    switch(choice)
    {
        case 1:
            printf("Sum = %d", a + b);
            break;
        case 2:
            printf("Difference = %d", a - b);
            break;
        case 3:
            printf("Product = %d", a * b);
            break;
        case 4:
            if(b != 0)
                printf("Quotient = %d", a / b);
            else
                printf("Division by zero is not possible.");
            break;
        default:
            printf("Invalid choice.");
    }

    getch();
}
