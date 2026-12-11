#include <stdio.h>

int main(void) {
	printf("Hello, User!\nEnter your data\n");
	int age;
	double height;
	double weight;
	scanf_s("%d", &age);
	scanf_s("%lf", &height);
	scanf_s("%lf", &weight);
	printf_s("Age: %d\n", age);
	printf_s("Height: %.2lf\n", height);
	printf_s("Weight: %.2lf\n", weight);
	return 0;
}