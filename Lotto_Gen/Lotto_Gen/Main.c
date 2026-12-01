#define _CRT_SECURE_NO_WARNINGS  // scanf 보안 경고 무시 (Visual Studio 전용)
#include <stdio.h>               // printf, scanf 사용을 위한 헤더파일

void input_nums(int* lotto_nums); // 함수 선언 - 나중에 정의할 거라고 컴파일러에게 미리 알림
void print_nums(int* lotto_nums); // 함수 선언 - 마찬가지

int main(void)
{
    int lotto_nums[6]; // 로또 번호 6개를 저장할 정수형 배열

    input_nums(lotto_nums); 
    // 배열의 시작 주소를 input_nums 함수에 전달
    // 함수 안에서 배열에 직접 값을 저장하게 됨
    print_nums(lotto_nums); 
    // 값이 채워진 배열의 시작 주소를 print_nums 함수에 전달
    // 함수 안에서 배열 값을 읽어서 출력

    return 0; // 프로그램 정상 종료
}

void input_nums(int* lotto_nums)
// main에서 전달받은 배열 주소를 포인터 lotto_nums에 저장
// 이 포인터로 main 배열에 직접 접근 가능
{
    int i;    // 몇 번째 번호를 입력받는지 (0~5)
    int j;    // 중복 검사할 때 기존 번호들과 비교하는 변수
    int num;  // 사용자가 방금 입력한 번호를 임시로 저장

    for (i = 0; i < 6; i++)
        // i = 0, 1, 2, 3, 4, 5  →  총 6번 반복
        // 번호 1개 저장 성공할 때마다 i가 1씩 증가
    {
        while (1)
            // 조건이 항상 1(참)이므로 무한 반복
            // 올바른 번호 입력되면 break로 탈출
        {
            printf("%d번째 번호 입력 (1~45): ", i + 1);
            // i가 0부터 시작하므로 +1 해서 "1번째, 2번째..." 출력

            scanf("%d", &num);
            // 키보드로 입력한 정수를 num 변수에 저장
            // &num = num의 메모리 주소  →  그 주소에 값을 저장

            if (num < 1 || num > 45)
                // 입력값이 1보다 작거나 45보다 크면
            {
                printf("오류: 1~45 사이 숫자를 입력하세요.\n");
                continue;
                // while 맨 위로 돌아가서 다시 입력받음
            }

            int isDup = 0;
            // 중복 확인용 변수, 0 = 중복 아님, 1 = 중복

            for (j = 0; j < i; j++)
                // 지금까지 저장된 번호들(0번째 ~ i-1번째)과 비교
                // i = 0이면 비교할 게 없으니 이 for문 그냥 건너뜀
            {
                if (lotto_nums[j] == num)
                    // 이미 저장된 번호와 지금 입력한 번호가 같으면
                {
                    isDup = 1;  // 중복 발견
                    break;      // 더 볼 필요 없으니 for문 탈출
                }
            }

            if (isDup)
                // isDup = 1 이면 (중복이면)
            {
                printf("오류: %d는 이미 입력된 번호입니다.\n", num);
                // 에러 메시지 출력하고 while 다시 반복
            }
            else
                // 범위도 맞고 중복도 아니면
            {
                lotto_nums[i] = num;
                // 배열 i번째 칸에 num 저장
                // 포인터 덕분에 main의 배열에 직접 저장됨

                break;
                // 올바른 값 저장 완료  →  while 탈출
                // 바깥 for문의 다음 i로 넘어감
            }
        }
    }
}
void print_nums(int* lotto_nums)
// main에서 배열 주소를 받아서 값을 읽어옴
{
    int i;

    printf("\n로또 번호: ");
    // \n = 줄바꿈,  그 다음 "로또 번호: " 출력

    for (i = 0; i < 6; i++)
        // 배열 0번째 ~ 5번째까지 순서대로
    {
        printf("%d ", lotto_nums[i]);
        // 각 번호를 공백 포함해서 출력
        // 예: "7 13 25 3 40 18 "
    }

    printf("\n");
    // 출력 끝나고 줄바꿈
}