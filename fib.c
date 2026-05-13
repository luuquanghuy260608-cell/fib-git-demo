#include <stdio.h>

int fib(int n) {
if (n <= 1) return n;
return fib(n - 1) + fib(n - 2);
}

int main() {
int n = 10;
printf("fib(%d) = %d\n", n, fib(n));
return 0;
}





int memo[1000];

int fib(int n) {
if (n <= 1) return n;
if (memo[n] != -1) return memo[n];
memo[n] = fib(n - 1) + fib(n - 2);
return memo[n];
}