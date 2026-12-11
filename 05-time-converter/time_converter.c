#include <stdio.h>
#include <math.h>

int main(void) {
	int seconds;
	printf_s("Enter the count of seconds:\n");
	scanf_s("%d", &seconds);
	int hours = seconds / 3600;
	int minutes = (seconds % 3600) / 60;
	printf_s("Hours: %d\n", hours);
	printf_s("Minutes: %d\n", minutes);
	printf_s("Seconds: %d\n", seconds % 60);
}