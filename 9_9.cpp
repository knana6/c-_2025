//반복문- while (특정 조건 만족할 때까지 반복)
//pseudo code ; 개요짜기	
// %s ; 문자열 선언
// %d ; 정수형 선언
// sentinel value ; 종료조건
// top down approach ; 큰 문제를 작은 문제로 나눠풀기
// stepwise refinement ; 추가 정의
// unsigned int ; 오직 양수값만 다루는 경우
// 소숫점 2자리까지 출력 ; %.2f

//printf("%.2f%n", 3.226); // 3.23

//

#include <stdio.h>

int counter;
int grade;
int total;
int average;

int main(void) 
{
total = 0;
counter = 0;

while (counter <= 10) {
	printf("%s", "Enter grade:");
	scanf("%d", &grade);
	total = total + 1;
	counter = counter + 1;
}
average = total / 10;

printf("Class average is %d\n", average);
return 0;
}