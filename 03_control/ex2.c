// 2. 조건문 - switch~case문
#include <stdio.h>

int main(int argc, char const *argv[])
{
    // 90점 이상이면 'A', 80점 이상이면 'B'
    // 70점 이상이면 'C', 60점 이상이면 'D'
    // 60점 미만이면 'F'
    int score = 100;
    char grade;

    /*
    switch (표현식)
    {
    case X:
    case Y:
    }
    */
   switch (score/10)
   {
    case 10:
    case 9:
        grade = 'A';
        break;
    case 8:
        grade = 'B';
        break;
    case 7:
        grade = 'C';
        break;
    case 6:
        grade = 'D';
        break;
    default:
        grade = 'F';
   }
   printf("%d점 -> %c등급\n", score, grade);

   /*

   // 사칙 연산
   char op;
   int op1, op2, result;

   printf("연산식 입력(2 + 3) => ");
   scanf("%d %c %d", &op1, &op, &op2);

   switch (op)
   {
   case '+':
   result = op1 + op2;
   break;
   case '-':
   result = op1 + op2;
   break;
   case '*':
   result = op1 + op2;
   break;
   case '/':
   if (op2 != 0){
    result = op1 / op2;
   }else{
    printf("뭔가 잘못되었어요.\n");
   }
   break;
   default:
   printf("%d %c %d = %d\n", op1, op, op2, result);
   }

   */

   // 메뉴 선택
   int menu;

   printf("1. 라면\n");
   printf("2. 치킨\n");
   printf("3. 삼겹살\n");
   scanf("%d", &menu);

   switch (menu)
   {
    case 1:
    printf("라면 주문하셨습니다!\n");
    break;
    case 2:
    printf("치킨 주문하셨습니다!\n");
    break;
    case 3:
    printf("삼겹살 주문하셨습니다!\n");
    break;
    default:
    printf("어... 그건 없는 메뉴인데... 어디서 보낸 첩자냐.");
   }

   return 0;
}
