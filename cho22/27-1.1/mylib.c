// **********************************************
//   제  목 : 한 개의 정수를 입력 받아 리턴하는 함수(input), 2개의 정수를 받아 큰 수를 구하는 함수(bigger), 큰 수를 화면에 출력하는 함수(print)로 구성
//   날  짜 : 2026년 12월 9일
//   작성자 : 2600130 이건영
// **********************************************

#define _CRT_SECURE_NO_WARNINGS
#pragma warning(disable:6031)
#include <stdio.h>
#include "mylib.h"

// 키보드로부터 정수 1개를 입력받아 반환하는 함수
int input(void)
{
    int num;

    printf("정수를 입력하시오: ");
    scanf("%d", &num);
    return num;
}

// 두 정수 중 큰 수를 반환하는 함수
int bigger(int a, int b)
{
    return (a > b) ? a : b;   // a가 크면 a, 아니면 b (같으면 어느 쪽이든 같은 값)
}

// 큰 수를 화면에 출력하는 함수
void print(int max)
{
    printf("큰 수는 %d입니다.\n", max);
}
