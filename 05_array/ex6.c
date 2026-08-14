// 6. 2차원 문자 배열
#include <stdio.h>
#include <string.h>
void bubble_sort(int [], int);
void print_sort(int [], int);
void bubble_sort2(char name[][20], int n);
void print_sort2(char name[][20], int n);

int main(int argc, char const *argv[])
{
    char fruits[3][7] = {"apple", "banana", "kiwi"};

    for(int i = 0; i < 3; i++){
        puts(fruits[i]);
    }

    // 오늘의 급식 메뉴(밥, 국, 반찬, 디저트)
    char menu[4][100];
    printf("<오늘의 메뉴 입력>\n");
    for(int i = 0; i<4; i++){
        fgets(menu[i], sizeof(menu[i]),stdin); // 한 줄 전체 입력, 엔터키까지 받음
        menu[i][strcspn(menu[i], "\n")] = '\0';
        // menu[i][strlen(menu[i]) - 1] = 0;
    }
    printf("<오늘의 메뉴>\n");
    for(int i = 0; i<4; i++){
        puts(menu[i]);
    }

    // 일주일치 급식 메뉴 (3차원 배열)

    // 버블 정렬
    int num[5] = {5, 4, 1, 3, 2};
    bubble_sort(num, 5);
    printf("\n");
    print_sort(num, 5);
    // 문자열 정렬
    char name[4][20] = {"홍길동", "홍길서", "홍길남", "홍길북"};
    printf("\n");
    bubble_sort2(name, 4);
    print_sort2(name, 4);
    return 0;
}

void print_sort(int num[], int n){
    for(int i = 0; i<5; i++){
        printf("%d ", num[i]);
    }
}

void bubble_sort(int num[], int n){
    for(int i = 0; i < n-1; i++){
        for(int j = 0; j<n-1-i;j++){
            if(num[j]>num[j+1]){
                int temp;
                temp = num[j];
                num[j] = num[j+1];
                num [j+1] = temp;
            }
        }
        printf("=== %d 회전 === \n", i+1);
        print_sort(num, 5);
        printf("\n");
    }
}

void bubble_sort2(char name[][20], int n){
    for(int i = 0; i<n-1; i++){
        for(int j = 0; j<n-1-i; j++){
            if(strcmp(name[j], name[j+1])>0){
                char temp[20];
                strcpy(temp, name[j]);
                strcpy(name[j], name[j+1]);
                strcpy(name[j+1], temp);
            }
        }
    }
}

void print_sort2(char name[][20], int n){
    for(int i = 0; i<n; i++){
        puts(name[i]);
    }
}