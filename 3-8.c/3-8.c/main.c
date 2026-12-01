#include <stdio.h>

int main(void)
{
	int income = 0; // 소득액 초기화
	double tax; // 세금 선언
	const double tax_rate = 0.12; // 세율 초기화
	//tax_rate = 0.15;

	income = 4560000; // 소득액 저장
	tax = income * tax_rate; // 세금 계산
	printf("세금은 %.1lf원입니다.\n", tax);

	return 0;
}