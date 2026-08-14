// 2. 문자 배열
#include <stdio.h>
#include <string.h>

int main(int argc, char const *argv[])
{
    // 문자 배열 선언
    char name[6] = {'a', 'p', 'p', 'l', 'e'}; // 널문자 들어감
    printf("%s\n", name);

    char name2[6] = "banana"; // 널문자 들어감
    printf("%s\n", name2);

    printf("%p %p\n", name, name2);

    // 문자열 전용 입출력 함수
    char str[20];
    scanf("%19s", str); // 공백문자 전까지 입력, 마지막에 널 붙임, 버퍼 오버플로우 가능
    printf("%s\n",str);
    
    // gets(str);
    // 버퍼 지우기
    while (getchar() != '\n');
    fgets(str, sizeof(str), stdin); // 한줄 전체 입력, 엔터키까지 읽어옴
    // str[strlen(str) - 1] = '\0'; // 엔터키 -> 널문자로 치환
    // 엔터키가 입력 안된 경우 없애주는 처리

    str[strcspn(str, "\n")] = '\0'; // strcspn: 첫번째 문자열에서 "\n"을 찾아서 리턴. 없는 경우에는 길이를 리턴.

    printf("[%s]\n", str);
    puts(str); // 자동 개행 처리
    printf("----------------\n");

    return 0;
}
