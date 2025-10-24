#include <iostream>
#include <cstdlib>   // rand(), srand()
#include <ctime>     // time()
#include <iomanip>   // setw()

using namespace std;

int main() {
    const int rolls = 36000;      // 총 주사위 굴림 횟수
    const int minSum = 2;         // 가능한 최소 합
    const int maxSum = 12;        // 가능한 최대 합
    int frequency[maxSum + 1] = { 0 }; // 0~12 인덱스 중 2~12 사용

    srand(time(0)); // 랜덤 시드 초기화

    // 주사위 36,000번 굴리기
    for (int i = 0; i < rolls; ++i) {
        int die1 = 1 + rand() % 6;   // 1~6 사이 값
        int die2 = 1 + rand() % 6;
        int sum = die1 + die2;
        ++frequency[sum];
    }

    // 결과 출력
    cout << "Sum" << setw(10) << "Frequency" << setw(15) << "Percentage" << endl;
    cout << "--------------------------------------" << endl;

    for (int sum = minSum; sum <= maxSum; ++sum) {
        double percent = (static_cast<double>(frequency[sum]) / rolls) * 100;
        cout << setw(3) << sum << setw(10) << frequency[sum]
            << setw(14) << fixed << setprecision(2) << percent << "%" << endl;
    }

    cout << "\nApprox. 1/6 of rolls (~" << rolls / 6 << ") should be 7s." << endl;
    cout << "Actual 7 count: " << frequency[7] << endl;

    return 0;
}
