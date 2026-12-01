#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	int score[5]; // 다섯 과목의 성적을 입력할 int형 배열 선언 
	int i;
	int total = 0;
	double avg;
	int count; // 배열 요소의 개수를 저장할 변수

	count = sizeof(score) / sizeof(score[0]); // 배열 요소의 개수 계산 

	for (i = 0; i < count; i++) // i가 0부터 배열의 길이만큼 반복 
	{
		scanf("%d", &score[i]); // 각 배열 요소에 성적 입력 
	}

	for (i = 0; i < count; i++)
	{
		total = total + score[i]; // 성적을 누적하여 총합 계산
	}
	avg = total / (double)count;  // 평균 계산 

	for (i = 0; i < count; i++)
	{
		printf("%d ", score[i]); // 성적 출력
	}
	printf("\n");

	printf("평균: %.1lf\n", avg);  // 평균 출력 

	return 0;
}

// sizeof 연산자를 활용한 배열 처리