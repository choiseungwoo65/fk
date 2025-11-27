#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int ball[3];
    int user[3];

    srand(time(NULL));

    // 랜덤 숫자 생성 (서로 다른 3개)
    do {
        ball[0] = rand() % 10;
        ball[1] = rand() % 10;
        ball[2] = rand() % 10;
    } while (ball[0] == ball[1] || ball[0] == ball[2] || ball[1] == ball[2]);

    printf("=== 숫자야구 게임 시작 ===\n");

    while (1)  // 홈런 나올 때까지 반복
    {
        int strike = 0;
        int ballCnt = 0;

        printf("세 자리 숫자를 입력: ");
        scanf("%d %d %d", &user[0], &user[1], &user[2]);

        // 스트라이크 계산
        for (int i = 0; i < 3; i++) {
            if (user[i] == ball[i])
                strike++;
        }

        // 볼 계산
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                if (i != j && user[i] == ball[j])
                    ballCnt++;
            }
        }

        printf("결과: %dS %dB\n", strike, ballCnt);

        // 홈런인지 확인
        if (strike == 3) {
            printf("홈런! 정답입니다!\n");
            break;  // 반복 종료
        }
    }

    return 0;
}
