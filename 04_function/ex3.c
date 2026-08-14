#include <stdio.h>

int factorial(int);
int fibo(int);
int fibo2(int n);
int gcd(int a, int b);

int main(int argc, char const *argv[])
{
    // 팩토리얼
    int n = 5;
    printf("factorial : %d\n", factorial(n));

    // 피보나치 수열
    printf("fibo : %d\n", fibo2(n)); // 0 1 1 2 3 4 -> 5

    // 최대공약수 (유클리드 호제법)
    printf("GCD: %d\n", gcd(72, 30)); // 6

    return 0;
}
// f(0) = 0, f(1) = 1
// f(n) = f(n-1) + f(n-2)
int fibo(int n){
    if (n<=1) return n;
    else return fibo(n-1) + fibo(n-2);
}

int fibo2(int n){
    int p = 0, c = 1, ne;
    if (n<=1) return n;
    else{
        for(int i = 2; i<=n; i++){
            ne = p + c;
            p = c;
            c = ne;
        }
        return c;
    }
}

// 0! = 1; 1! = 1
// n! = n * (n-1)!
int factorial(int n){
    if (n==1 || n == 0) return 1; // 종료 조건
    else return n * factorial(n-1); // 재귀 호출
}

int gcd(int a, int b){
    if (b == 0) return a;
    else return gcd(b, a%b);
}
