#include <stdio.h>

int main(void) {
	int a;
	int b;
	printf_s("Enter the first operand:\n");
	scanf_s("%d", &a);
	printf_s("Enter the second operand:\n");
	scanf_s("%d", &b);
	printf_s("Sum: %d\n", a + b);
	printf_s("Substraction: %d\n", a - b);
	printf_s("Multiply: %d\n", a * b);
	printf_s("Divide: %.2f\n", (double)a / b);
	printf_s("Mod: %d\n", a % b);
	return 0;
}