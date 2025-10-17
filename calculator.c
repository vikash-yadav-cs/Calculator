#include <stdio.h>

int main() {
char operator;
double num1, num2, result;

// Ask user for operator
printf("Enter an operator (+, -, *, /): ");
scanf("%c", &operator);

// Ask user for numbers
printf("Enter two numbers: ");
scanf("%lf %lf", &num1, &num2);

// Perform operation
switch (operator) {
case '+':
result = num1 + num2;
printf("Result = %.2lf\n", result);
break;
case '-':
result = num1 - num2;
printf("Result = %.2lf\n", result);
break;
case '*':
result = num1 * num2;
printf("Result = %.2lf\n", result);
break;
case '/':
if (num2 != 0)
result = num1 / num2;
else {
printf("Error! Division by zero is not allowed.\n");
return 0;
}
printf("Result = %.2lf\n", result);
break;
default:
printf("Error! Invalid operator.\n");
}

return 0;
}