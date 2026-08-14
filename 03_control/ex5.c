// 5. 반복문 - for 문
#include <stdio.h>

int main(int argc, char const *argv[])
{
    //구구단 출력하기
    // 2 * 1 = 2 ... 2 * 9 = 18
    // ...
    // 9 * 1 = 9 ... 9 * 9 = 81

    // for(int i = 2; i<=9; i++){
    //     for(int j = 1; j <= 9; j ++){
    //         printf("%d * %d = %2d\t", i, j, i*j);
    //     }
    //     printf("\n");
    // }

    // 각 자릿수의 합 출력
    // 12345 => 15 출력
    // int num, sum = 0;
    // printf("숫자 입력 => ");
    // scanf("%d", &num);
    // for(; num>0; num/=10){
    //     sum += num % 10;
    // }
    // printf("%d", sum);

    // 별표 삼격형 출력
    // *
    // **
    // ***
    // ****
    // *****

    int n = 5;
    // for (int i = 1; i <= n; i ++){
    //     for(int j = 1; j<=i; j++){
    //         printf("*");
    //     }
    //     printf("\n");
    // }

    // n = 5;
    
    for (int i = n; i >= 1; i --){
        for(int j = i; j>=1; j--){
            printf("*");
        }
        printf("\n");
    }

    // 별표 삼각형 출력 3
    //     *
    //    **
    //   ***
    //  ****
    // *****
    for (int i = 1; i<=n; i ++){
        for (int l = (n-i); l>=1; l--){
            printf(" ");
            
        }
        for (int j = 1; j<=i; j++){
            printf("*");
        }
        printf("\n");
    }

    //정삼각형 출력
    //     *
    //    ***
    //   *****
    //  *******
    // *********
    return 0;
}
