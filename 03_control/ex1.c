#include <stdio.h>

int main(int argc, char const *argv[])
{
    int n = 3;
    if (n > 1 && n < 5) { // 1 < n < 5 = (X)
        printf("출력됨\n");
    }

    if (n % 2 == 0){
        printf("짝수\n");
    }
    else{
        printf("홀수\n");
    }

    int a = 10, b = 20;
    // a > b : a, a < b : b, a == b : 같은 값
    if (a>b){
        printf("%d\n", a);
    }else if (a<b){
        printf("%d\n", b);
    }else{
        printf("같은 값");
    }
    
    // 90점 이상이면 'A', 80점 이상이면 'B'
    // 70점 이상이면 'C', 60점 이상이면 'D'
    // 60점 미만이면 'F'
    int score = 90;
    char grade;
    if (score >= 90 && score <= 100){
        grade = 'A';
    }else if (score >= 80){
        grade = 'B';
    }else if (score >= 70){
        grade = 'C';
    }else if (score >= 60){
        grade = 'D';
    }else {
        grade = 'F';
    }
    printf("%d점 -> %c등급\n", score, grade);
    return 0;
}
