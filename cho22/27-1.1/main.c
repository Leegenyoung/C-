// **********************************************
//   제  목 : 두 개의 정수를 키보드로부터 입력 받아 둘 중 큰 수를 구하고 결과를 출력하는 프로그램을 작성(필요한 변수선언 및 함수호출 문장만으로 구성)
//   날  짜 : 2026년 12월 9일
//   작성자 : 2600130 이건영
// **********************************************

#define _CRT_SECURE_NO_WARNINGS
#pragma warning(disable:6031)
#include "mylib.h"

// main 함수는 변수 선언과 함수 호출만으로 구성한다.
int main(void)
{
    int a, b, max;

    a = input();
    b = input();
    max = bigger(a, b);
    print(max);

    return 0;
}
