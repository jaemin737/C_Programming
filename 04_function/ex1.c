// 함수 - 기본
#include <stdio.h>
#include <ctype.h>>
#include "myheader.h"

int main(int argc, char const *argv[])
{
    // 사칙연산 함수
    printf("%d\n", add(5, 2));
    printf("%d\n", sub(5, 2));
    printf("%d\n", mul(5, 2));
    printf("%.1f\n", div(5, 2));

    // 입력 문자가 알파벳인지 숫자인지 판별
    char c;
    printf("문자입력 = > ");
    scanf("%c", &c);
    // is_alpha(char c) : 알파벳이면 1, 아니면 0
    // is_number(char c) : 숫자이면 1, 아니면 0
    // 그 외는 기타 문쟈

    // 표준 라이브러리 함수
    if (isalpha(c)){
        printf("알파벳\n");
    }else if(isdigit(c)){
        printf("숫자\n");
    }else printf("기타 문자");

    return 0;
}

int is_alpha(char c){
    if (c>='A' && c<='Z' || c>='a' && c<='z'){
        return 1;
    }else return 0;
}
int is_number(char c){
    if (c>='0'&&c<='9'){
        return 1;
    }else return 0;
}

int add(int a,int b){
    return a+b;
}
int sub(int a, int b){
    return a-b;
}
int mul(int a,int b){
    return a*b;
}
double div(int a,int b){
    return (double)a/b;
}