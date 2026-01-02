 #include <stdio.h>

int main()
{
    printf("ADITYA MOHAN\n");
    printf("ERP = RU-2025-10087\n");

    char operator;
    double num1, num2, result;

    printf("Enter an operator (+, -, *, /): ");
    scanf(" %c", &operator);   

    printf("Enter two numbers: ");
    scanf("%lf %lf", &num1, &num2);

    switch (operator)
    {
        case '+':
            result = num1 + num2;
            printf("%.2lf + %.2lf = %.2lf\n", num1, num2, result);
            break;

        case '-':
            result = num1 - num2;
            printf("%.2lf - %.2lf = %.2lf\n", num1, num2, result);
            break;

        case '*':
            result = num1 * num2;
            printf("%.2lf * %.2lf = %.2lf\n", num1, num2, result);
            break;

        case '/':
            if (num2 != 0)
            {
                result = num1 / num2;
                printf("%.2lf / %.2lf = %.2lf\n", num1, num2, result);
            }
            else
            {
                printf("Error: Division by zero!\n");
            }
            break;

        default:
            printf("Error: Invalid operator!\n");
            break;
    }

    return 0;
}

// ADITYA MOHAN
// ERP = RU-2025-10087
// Enter an operator (+, -, *, /): /
// Enter two numbers: 2 3
// 2.00 / 3.00 = 0.67