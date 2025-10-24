#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>	

int main() {
	int grade;
	printf("Enter grade (0-100): ");
	scanf_s("%d", &grade);

	if (grade >= 60) {
		printf("Passed\n");
	}
	else {
		printf("Failed\n");
	}
	return 0;
}