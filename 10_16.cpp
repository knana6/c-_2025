

#include <stdio.h>

// 문자열 복사하는 함수

#define SIZE 10

void copy1(char* s1, const char* s2);
void copy2(char* s1, char* s2); 

int main(void) {
	char string1[SIZE];
	const char* string2 = "Hello";

	copy1(string1, string2);
	printf("string1=%s\n", string1);

	char string3[SIZE];
	char string4[] = "Good Bye";

	copy2(string3, string4);
	printf("string3=%s\n", string3);

	return 0;
}

void copy1(char* s1, const char* s2) {
	for (size_t i = 0; s2[i] != '\0'; i++) {  // 이것도 가능한지 질문
		s1[i] = s2[i];
	}
	s1[i] = '\0';
}

void copy2(char* s1, char* s2) {
	for (; (*s1 = *s2) != '\0'; s1++, s2++);
}