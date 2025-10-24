// mad_mid.cpp : 이 파일에는 'main' 함수가 포함됩니다. 거기서 프로그램 실행이 시작되고 종료됩니다.
//

#include <iostream>

int main(void) {
	int count = 0;
	int sum = 0;
	int grade;
	float average;

	printf("Enter grade, -1 to end: ");
	scanf_s("%d", &grade);

	while (grade != -1) {
		sum = sum + grade;
		count = count + 1;
		printf("Enter grade, -1 to end: ");
		scanf_s("%d", &grade);
	}

	if (count != 0) {
		average = (float)sum / count;

		printf("Class average is %.2f\n", average);
	}
	else {
		puts("No grades were entered");
	}
}