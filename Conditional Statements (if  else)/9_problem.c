//Simple calculator using if-else
#include <stdio.h>

int main() {
    char op;
    double num1, num2, result;

    // Input op
    printf("Enter an op (+, -, *, /): ");
    scanf(" %c", &op);

    // Input numbers
    printf("Enter two numbers: ");
    scanf("%lf %lf", &num1, &num2);

    // Calculator logic using if-else
    if (op == '+') {
        result = num1 + num2;
        printf("Result: %.2lf\n", result);
    }
    else if (op == '-') {
        result = num1 - num2;
        printf("Result: %.2lf\n", result);
    }
    else if (op == '*') {
        result = num1 * num2;
        printf("Result: %.2lf\n", result);
    }
    else if (op == '/') {
        if (num2 != 0) {
            result = num1 / num2;
            printf("Result: %.2lf\n", result);
        } else {
            printf("Error: Division by zero is not allowed!\n");
        }
    }
    else {
        printf("Invalid op!\n");
    }

    return 0;
}
