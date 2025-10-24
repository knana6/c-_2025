// 10.12_Ptr.cpp : 이 파일에는 'main' 함수가 포함됩니다. 거기서 프로그램 실행이 시작되고 종료됩니다.
//

//포인처 기초
#include <stdio.h>

//포인터값 수정
// 정수 대상 함수
//int cubeByValue(int n);  //함수 선언
//
//int main(void) // 매개변수 없음 (void) 
//{
//	int num = 5;
//
//	printf("the length is %d\n", num); // \n : 줄바꿈 (가독성)
//
//	num = cubeByValue(num);  // 함수 호출 (맨아래에서 정의)
//
//	printf("the volume is %d\n", num);
//
//	return 0;
//
//}
//
//int cubeByValue(int n) //함수 정의
//{
//	return n * n * n;
//}
//
//// 포인터 대상 함수
//int main(void)
//{
//	int num = 5;
//
//	printf("the length is %d\n", num);
//	cubeByPtr(&num); // & : 주소 연산자
//	printf("the volume is %d\n", num);
//	return 0;
//}
//void cubeByPtr(int *n) // * : 포인터 변수 선언
//{
//	*n = (*n) * (*n) * (*n); // * : 간접 참조 연산자
//}

//문자열 입력받아 대문자로 변환 (포인터)
//#include <ctype.h>	//toupper()
//
//void convertToUppercase(char* s);
//
//int main(void)
//{
//	char string[] = "characters and $32.98";
//
//	printf("string은 %s\n 입니다", string);
//
//	convertToUppercase(string); //함수 호출
//
//	printf("uppercase 적용시키면 %s\n 입니다", string);
//
//	return 0;
//}
//
//void convertToUppercase(char* s)
//{
//	while (*s != '\0') //문자열의 끝은 널 문자
//	{ *s = toupper(*s); //toupper() : 소문자를 대문자로 변환
//	s++; //다음 문자로 이동
//	}

//}

//배열을 사용한 문자열 출력
void printCharacters(const char str[]);
int main(void)
{
	char string[] = "출력할 문자열을 입력하세요";
	puts("출력할 문자열은");
	printCharacters(string);
	puts("입니다.");
	return 0;
}
void printCharacters(const char str[])
//내가쓴 정의
//{
//	while (str != '\0') // 문자열이 \0 포인터랑 비교됨-> *str 로 수정필요
//	{
//		int a = 0;  // 내가쓴건 초기화를 매번 시켜버려서 틀림
//		putchar(str[a]);
//		++a;  //putchar() : 문자 출력 함수 }
//	}
//}

////올바른 for문 이용 정의
//{
//	for (int i = 0; str[i] != '\0'; ++i) {
//		printf("%c", str[i]);
//	}
//}

//올바른 포인터 이용 정의
{
	while (*str != '\0') {
		putchar(*str);
		++str;
	}
}