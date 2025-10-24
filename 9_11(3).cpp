#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>	

//int main() {
//	int grade;
//	printf("Enter grade (0-100): ");
//	scanf_s("%d", &grade);
//
//	if (grade >= 60) {
//		printf("Passed\n");
//	}
//	else {
//		printf("Failed\n");
//	}
//	return 0;
//}

//caas study1
//int main(){
//	int num;
//	int sum;
//	int student;
//	int d;
//
//	sum = 0;
//	student = 1;
//
//	//초기화 단계가 중요하다.. 쓰레기값이 들어갈 수 있따.
//
//	while (student <= 10) {
//		printf("Enter grade: ");
//		scanf("%d", &num); //scan한 값을 num에 저장
//		sum = sum + num;
//		student++;
//
//	}
//	
//	d = sum / 10;
//	printf("Class average is %d\n", d);
//	return d;    //??? 왜 마지막에 return d; 하는거지
//}

//caas study2
int main() {
	int num;
	int sum;
	int d;
	int count;

	sum = 0;
	count = 1;

	//초기화 단계가 중요하다.. 쓰레기값이 들어갈 수 있따.

	printf("Enter grade, -1 to end: ");
	scanf("%d", &num); //scan한 값을 num에 저장

	while (num > 0) {
		sum = sum + num;
		count++;
		continue; //밑에 있는 코드를 실행하지 않고 다시 while문으로 올라감
	}
		if (num <= 0) {
			d = sum / count;
			printf("Class average is %d\n", d);
			}
	}
  

//case study3
//코드치기 아 왜케빨라

//case study4

//int main(void) {
//	unsigned int num; //여기 예시에서는 왜 int쓰냐
//
//	printf("정수를 입력하세요 (-1종료): ");
//	scanf("%u", &num);
//
//	while (num!=-1){}
//	if num//2==0 {
//		printf("`소수가 아닙니다.");
////마지막에 문자 초기화 해주기


}

//case study5