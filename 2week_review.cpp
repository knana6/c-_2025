//#define _CRT_SECURE_NO_WARNINGS
//
//#include<stdio.h>
//
//int main(void) {
//	int month;
//	float total;
//
//	printf("Enter total amount collected (-1 to quit):");
//	scanf("%f", &total);
//
//	printf("Enter month (1-12) :");
//	scanf("%d", &month);
//
//	float sales = total / 1.09f;
//	float county = sales * 0.05f;
//	float state = sales * 0.04f;
//	float taxall = county + state;
//
//	printf("Total Collections: $ %.2f\n", total);
//	printf("Sales: $ %.2f\n", sales);
//	printf("County Sales Tax: $ %.2f\n", county);
//	printf("State Sales Tax: $ %.2f\n", state);
//	printf("Total Sales Tax Collected: $ %.2f\n", taxall);
//}

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void) {
    int month;
    float total;

    while (1) {
        printf("Enter total amount collected (-1 to quit): ");
        if (scanf("%f", &total) != 1) return 0;  // 입력 실패 시 종료
        if (total == -1.0f) break;               // -1 입력 시 종료

        printf("Enter month (1-12): ");
        if (scanf("%d", &month) != 1) return 0;

        float sales = total / 1.09f;
        float county = sales * 0.05f;
        float state = sales * 0.04f;
        float taxall = county + state;

        printf("Total Collections: $ %.2f\n", total);
        printf("Sales: $ %.2f\n", sales);
        printf("County Sales Tax: $ %.2f\n", county);
        printf("State Sales Tax: $ %.2f\n", state);
        printf("Total Sales Tax Collected: $ %.2f\n\n", taxall);
    }
    return 0;
}
