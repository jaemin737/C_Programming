// 4. 반복문 - do ~ while문
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(int argc, char const *argv[])
{
    //  int menu = 0;
    // printf("1. 라면\n");
    // printf("2. 치킨\n");
    // printf("3. 피자\n");
    // printf("9. 종료\n");

    // int noodle = 0, chicken = 0, pizza = 0;

    // do{
    //     printf("메뉴 입력 => ");
    //     scanf("%d", &menu);

    //     switch(menu){
    //         case 1:
    //         noodle++;
    //         break;
    //         case 2:
    //         chicken++;
    //         break;
    //         case 3:
    //         pizza++;
    //         break;
    //     }
    // }while(menu!=9);
    // printf("라면 : %d개, 치킨 : %d개, 피자 : %d개", noodle, chicken, pizza);


    // 숫자 맞추기 게임
    int answer, guess, i=0;
    srand(time(NULL));
    // int t;
    // time(&t); => t에 시간

    // for (int i = 0; i < 5; i ++){
    //     answer = rand() % 10 + 1; // 0~9 -> 1~~10
    //     printf("%d\n", answer);
    // }

    answer = rand() % 100 + 1; // 1 ~ 100

    do{
        if(i>4){
         printf("다음 기회에.\n");
         break;   
        }
        printf("숫자 입력 => ");
        scanf("%d", &guess);
        printf((guess>answer)?"더 작은 숫자입니다.\n":(guess<answer)?"더 큰 숫자입니다.\n":"정답입니다.\n");
        i++;
    }while(guess!=answer);
    return 0;
}
