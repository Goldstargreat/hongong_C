#include <stdio.h>

int main(void) 
{
	int rank = 2, m = 0;

	switch(rank) // rank의 값이 얼마인지 확인 
	{
	case 1:
		m = 300;
		break;
	case 2:
		m = 200;
		break;
	case 3:
		m = 100;
		break;

	default:
		m = 10;
		break;
	}
	printf("m: %d\n",m);
	return 0;
}