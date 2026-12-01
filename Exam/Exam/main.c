#include <stdio.h>

int main(void)
{
	char str1[5] = "abcd";
	char str2[5];

	for (int i = 0; i < 4; i++)
	{
		str2[i] = str1[3 - i];
	}

	str2[4] = '\0';
	printf("%s", str2);

	return 0;
}