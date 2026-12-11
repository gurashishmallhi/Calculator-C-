#include <stdio.h>

int main(void) {
    double num1, num2, result;
    char op;

    printf("Simple C Calculator\n");
    printf("Enter an expression (e.g. 12 + 5): ");

    if (scanf("%lf %c %lf", &num1, &op, &num2) != 3) {
        printf("Invalid input. Please enter: number operator number\n");
        return 1;
    }

    switch (op) {
        case '+':
            result = num1 + num2;
            break;
        case '-':
            result = num1 - num2;
            break;
        case '*':
            result = num1 * num2;
            break;
        case '/':
            if (num2 == 0) {
                printf("Error: Division by zero is not allowed.\n");
                return 1;
            }
            result = num1 / num2;
            break;
        default:
            printf("Error: Unsupported operator '%c'. Use +, -, *, or /.\n", op);
            return 1;
    }

    printf("Result: %.2f\n", result);
    return 0;
}
