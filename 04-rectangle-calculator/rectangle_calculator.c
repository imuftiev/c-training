#include <stdio.h>
#include <math.h>

int main(void) {
	double length;
	double width;
	printf_s("Enter length:\n");
	scanf_s("%lf", &length);
	printf_s("Enter width:\n");
	scanf_s("%lf", &width);
	printf_s("Area: %lf\n", length * width);
	printf_s("Perimeter: %.2f\n", 2 * (length + width));
	printf_s("Diagonal: %.2f\n", sqrt(pow(length, 2) + pow(width, 2)));
	return 0;
}