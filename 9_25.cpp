// 9_25.cpp : 이 파일에는 'main' 함수가 포함됩니다. 거기서 프로그램 실행이 시작되고 종료됩니다.
// %d(정수), %f(실수), %s(문자열); scanf_s에서 입력타입 지정해줘야해

//#include <stdio.h>
//
////특정 숫자를 입력받아 세제곱하야 출력하는 프로그램
//
//int cube(int y);
//
//int main(void)
//{
//	int x;
//	printf("숫자를 입력하세요 : ");
//	scanf_s("%d", &x);
//	printf("%2d\t%4d\n",x, cube(x));
//	return 0;
//}
//
//int cube(int y)
//{
//	return y * y * y;
//}

//숫자 3개 입력받아 최대값 반환 프로그램

//#include <stdio.h>
//
//int max(int a, int b, int c); //max 함수의 결과가 정수라는뜻 int
//
//int main(void)
//{
//	int a, b, c;
//	printf("숫자 3개 입력");
//	scanf_s("%d %d %d", &a, &b, &c);
//	printf("최대값 : %d", max(a, b, c));
//	return 0;
//}
//
//int max(int a, int b, int c) {
//	int max = a;
//	if (b > max) max = b;
//	if (c > max) max = c;
//
//	return max;
//}

// 주사위 6000000번 던져서 1부터 6까지 출현 빈도를 출력하는 프로그램

//#include <stdlib_h>
//
//int main(void) {
//	int a = 0;
//	int b = 0;
//	int c = 0;
//	int d = 0;
//	int e = 0;
//	int f = 0;
//}

//#include <time.h>
//#include <stdio.h>
//#include <stdlib.h>
//
//int main(void) {
//	int front = 0, back = 0;
//	srand(time(NULL));
//
//	for (int i = 0; i < 100000; i++) {
//		if (rand() % 2 == 0) //rand()는 기본 정의된 함수
//			front++;
//		else
//			back++;
//	}
//	printf("앞면 : %d, 뒷면 : %d", front, back);
//}

//enumerator
#include <stdio.h>
enum  {SUN=0,MON, TUE, WED, THU, FRI, SAT};

int main(void) {
	int n;

	printf("요일을 숫자로 입력(0=SUN, 1=MON, ... 6=SAT) : ");
	if scanf("%d",&n)|| n<0 || n>6 {
		puts("잘못된 입력입니다.\n"); //puts는 문자열 출력
		return 0;
	}
}