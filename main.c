#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    double num1, num2, result;
    char op;
    char line[128];
    int consumed = 0;
    int ch;

    printf("Simple C Calculator\n");
    printf("Enter an expression (e.g. 12 + 5): ");

    if (fgets(line, sizeof(line), stdin) == NULL) {
        printf("Error: Could not read input.\n");
        return 1;
    }

    /* Reject input that does not fit in the buffer. */
    if (strchr(line, '\n') == NULL && !feof(stdin)) {
        while ((ch = getchar()) != '\n' && ch != EOF) {
            /* Discard the rest of the line. */
        }
        printf("Error: Input is too long.\n");
        return 1;
    }

    if (sscanf(line, " %lf %c %lf %n", &num1, &op, &num2, &consumed) != 3) {
        printf("Invalid input. Use the format: number operator number\n");
        return 1;
    }

    /* Make sure there is no extra text after the expression. */
    while (isspace((unsigned char)line[consumed])) {
        consumed++;
    }

    if (line[consumed] != '\0') {
        printf("Invalid input. Please enter one expression only.\n");
        return 1;
    }

    if (!isfinite(num1) || !isfinite(num2)) {
        printf("Error: Please enter valid finite numbers.\n");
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
            if (num2 == 0.0) {
                printf("Error: Division by zero is not allowed.\n");
                return 1;
            }
            result = num1 / num2;
            break;
        default:
            printf("Error: Unsupported operator '%c'. Use +, -, *, or /.\n", op);
            return 1;
    }

    if (!isfinite(result)) {
        printf("Error: The result is outside the supported numeric range.\n");
        return 1;
    }

    printf("Result: %.2f\n", result);
    return 0;
}
