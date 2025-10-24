// 9_18.cpp : 이 파일에는 'main' 함수가 포함됩니다. 거기서 프로그램 실행이 시작되고 종료됩니다.
//교안에 unsigned int 에서 unsigned 안써도됨
#include <stdio.h>

//int main(void)
//{
//	for (int counter = 1; counter <= 10; counter++) {
//	
//		printf("%u\n ", counter);
//	}
//	return 0;
//}

//switch문 
//int main(void)
//{
//	int lunch;
//	printf("점심메뉴추천[1~5]:"); // 작은따옴표 안됨, 큰따옴표 써야됨 // 대괄호가 범위 나타내는지
//	scanf_s("%d", &lunch);
//
//	switch (lunch) { 
//	case 1 : // case 띄어쓰기 1 안띄어서 오류
//		printf("한식\n");
//		break;
//	case 2:
//		printf("중식\n");
//		break;
//	case 3:
//		printf("일식\n");
//		break;
//	case 4:
//		printf("양식\n");	
//		break;
//	case 5:
//		printf("분식\n");
//		break;
//	default:
//		printf("다이어트\n"); // 콜론 안써서 오류
//	}
//	return 0;
//}

// 숫자를 입력받아 매번 두배로 출력하는 프로그램

//int main(void)
//{
//	int a;
//	// while (a = 1; a <=100;a=a*a){ // for 문만 한줄 조건식 사용 가능 
//	printf("숫자입력: ");
//	scanf_s("%d", &a);
//
//	while (1) {
//		if (a> 100) {
//			break;
//		}
//		printf("%d\n", a);
//		a = a * 2;
//	}
//
//	printf("종료");
//	return 0;
//}

// for 문과 if 문을 이용해서 10이하의 홀수만 출력하는 프로그램
//int main(void)
//{
//	for (int x = 1; x <= 10; x = x + 2) {
//		printf("%d\n", x);
//		if (x == 9) {
//			break;
//		}
//	}
//	return 0;
//}

// &&연산자
// 사용방법 if (조건 && 조건) >> 두 조건을 모두 만족할 때만 통과 가능 // break 안써 도되나요

//int main(void)
//{
//	int a;
//	int b;
//
//	printf("국어 점수 입력: ");
//	scanf_s("%d", &a);
//	printf("수학 점수 입력:");
//	scanf_s("%d", &b);
//
//	if (a > 60 && b > 60) {
//		printf("합격! \n");
//	}
//	else {
//		printf("불합격! \n");
//	}
//	return 0;
//}

// case 1 넘어가기, 막줄요약만 보기

// case 2 알파벳 성적 EOF까지 입력받고 개수출력
// 앞내용 do while 이랑 while 질문
// while 1 이 while true죠

int main(void)
{
	int grade;
	int countA = 0, countB = 0, countC = 0, countD = 0, countF = 0;
	printf("알파벳 성적을 입력하세요.(종료:Ctrl+Z, Ctrl+D) \n");
	while ((grade = getchar()) != EOF) { // getchar() 함수는 문자 하나를 입력받음
		switch (grade) {
		case 'A':
		case 'a':
			countA++;
			break;
		case 'B':
		case 'b':
			countB++;
			break;
		case 'C':
		case 'c':
			countC++;
			break;
		case 'D':
		case 'd':
			countD++;
			break;
		case 'F':
		case 'f':
			countF++;
			break;
		case '\n': // 엔터키 눌렀을 때
		case '\t': // 탭키 눌렀을 때
		case ' ':  // 스페이스바 눌렀을 때
			break; // 무시하고 넘어감
			//case '\n': case '\t': case ' ': 
			// break; // 이렇게 한줄로 써도 됨
		default:
			printf("잘못된 성적입니다. 다시 입력하세요.\n");
			break;
		}
	}
	printf("\n성적 통계:\n");
	printf("A: %d\n", countA);
	printf("B: %d\n", countB);
	printf("C: %d\n", countC);
	printf("D: %d\n", countD);
	printf("F: %d\n", countF);
	return 0;
}w

//case3, case4는 안봐도됨