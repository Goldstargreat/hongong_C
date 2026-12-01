#include <stdio.h>

int main(void)
{
  int a = 10;          // 변수를 선언하고 10으로 초기화

  do // 반복문 시작 위치
  {
	a = a * 2; // a의 값을 2배로 늘린다
  } while (a < 10); // a가 10보다 작으면 이전 행 반복
	printf("a: %d\n", a);

	return 0;
}

// do while문은 최초 한 번은 실행하게 되어있다. 