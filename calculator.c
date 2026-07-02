#include <stdio.h>

int main()
{
    // Declare variables
    float num1, num2, result;
    int choice;

    // Display Calculator Menu
    printf("===== SIMPLE CALCULATOR =====\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");

    // Take user's choice
    printf("Enter your choice (1-4): ");
    scanf("%d", &choice);

    // Take two numbers as input
    printf("Enter first number: ");
    scanf("%f", &num1);

    printf("Enter second number: ");
    scanf("%f", &num2);

    // Perform operation using switch-case
    switch(choice)
    {
        case 1:
            result = num1 + num2;
            printf("\nAddition = %.2f", result);
            break;

        case 2:
            result = num1 - num2;
            printf("\nSubtraction = %.2f", result);
            break;

        case 3:
            result = num1 * num2;
            printf("\nMultiplication = %.2f", result);
            break;

        case 4:
            // Check for division by zero
            if(num2 != 0)
            {
                result = num1 / num2;
                printf("\nDivision = %.2f", result);
            }
            else
            {
                printf("\nError! Division by zero is not allowed.");
            }
            break;

        // Handle invalid menu choice
        default:
            printf("\nInvalid Choice! Please select between 1 and 4.");
    }

    return 0;
}