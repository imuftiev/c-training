#include <stdio.h>

int main(void) {
	int num;
	printf_s("Enter num:\n");
	scanf_s("%d", &num);
	printf_s("Sum: %d\n", ((num % 100) % 10) + (num % 100) / 10 + num / 100);
	printf_s("Reversed: %d\n", (((num % 100) % 10) * 100) + ((num % 100) / 10) * 10 + num / 100);
	return 0;
}