#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

double add(double a, double b) {
    return a + b;
}

double subtract(double a, double b) {
    return a - b;
}

double multiply(double a, double b) {
    return a * b;
}

double divide(double a, double b) {
    if (b != 0) {
        return a / b;
    } else {
        printf("Error: Division by zero!\n");
        return 0;
    }
}

int modulus(int a, int b) {
    if (b != 0) {
        return a % b;
    } else {
        printf("Error: Modulus by zero!\n");
        return 0;
    }
}

int main() {
    char choice;
    double num1, num2, result_double;
    int num3, num4, result_int;

    do {
        printf("\nMenu:\n");
        printf("+ : Addition\n");
        printf("- : Subtraction\n");
        printf("* : Multiplication\n");
        printf("/ : Division\n");
        printf("%% : Modulus (for integers only)\n");
        printf("q : Quit\n");
        printf("Enter your choice: ");
        scanf(" %c", &choice);

        choice = tolower(choice);

        if (choice == 'q') {
            break;
        }

        if (choice == '%') {
            printf("Enter two integers (a b): ");
            if (scanf("%d %d", &num3, &num4) != 2) {
                printf("Invalid input. Please enter two integers.\n");
                while (getchar() != '\n');
                continue;
            }
        } else {
            printf("Enter two numbers (a b): ");
            if (scanf("%lf %lf", &num1, &num2) != 2) {
                printf("Invalid input. Please enter two numbers.\n");
                while (getchar() != '\n');
                continue;
            }
        }

        switch (choice) {
            case '+':
                result_double = add(num1, num2);
                printf("Result: %.2lf\n", result_double);
                break;
            case '-':
                result_double = subtract(num1, num2);
                printf("Result: %.2lf\n", result_double);
                break;
            case '*':
                result_double = multiply(num1, num2);
                printf("Result: %.2lf\n", result_double);
                break;
            case '/':
                result_double = divide(num1, num2);
                if (num2 != 0) {
                    printf("Result: %.2lf\n", result_double);
                }
                break;
            case '%':
                result_int = modulus(num3, num4);
                if (num4 != 0) {
                    printf("Result: %d\n", result_int);
                }
                break;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    } while (choice != 'q');

    printf("Calculator program terminated.\n");
    return 0;
}