//#include <stdio.h>
//
//struct score  // 구조체 선언
//{
//	int kor; // 국어 점수를 저장할 멤버 
//	int eng;
//	int math;
//};
//
//int main(void)
//{
//	struct score yuni = {90, 80, 70}; // 구조체 변수 선언과 초기화
//	struct score *ps = &yuni; // 구조체 포인터에 주소 저장
//
//	printf("국어: %d\n", (*ps).kor); // 구조체 포인터로 멤버 접근
//	printf("영어: %d\n", ps->eng); // -> 연산자 사용 
//	printf("수학: %d\n", ps->math);
//
//	return 0;
//}
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Student {
    char name[20];
    int age;
};

// 메모리 할당 + 초기화를 한 번에
struct Student * Student_create(const char* name, int age) 
{
    struct Student * s = (struct Student*)malloc(sizeof(struct Student));
    if (s == NULL) 
    {
        return NULL;          // 메모리 부족
    }
    strcpy(s->name, name);
    s->age = age;
    return s;                 // 만들어진 구조체의 주소 반환
}

// 소멸자 역할
void Student_destroy(struct Student* s) 
{
    free(s);
}

int main(void) 
{
    struct Student* s = Student_create("박경구", 25);
    printf("%s %d\n", s->name, s->age);
    Student_destroy(s);       // 다 쓰면 반드시 해제
    return 0;
}