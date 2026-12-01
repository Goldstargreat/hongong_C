#define _CRT_SECURE_NO_WARNINGS 
#include <stdio.h>
#include <string.h> // 문자열 관련 함수 원형을 모아 놓은 헤더파일

int main(void)
{
	char str1[80] = "cat";
	char str2[80]; // 이 시점에서는 초기화되지 않아 안에 어떤 값이 들어있는지 알 수 없다(쓰레기값).

	strcpy(str1, "tiger"); // str1 배열에 "tiger" 복사
	strcpy(str2, str1); // str2 배열에 str1 배열의 문자열 복사
	printf("%s, %s\n", str1,str2);

	return 0;
}