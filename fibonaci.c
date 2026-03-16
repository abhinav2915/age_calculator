#include <stdio.h>
#include <stdlib.h> 

long long fib_memo_util(int n, long long memo[]) {
    if (memo[n] != -1) return memo[n];
    if (n <= 1) return n;
    memo[n] = fib_memo_util(n - 1, memo) + fib_memo_util(n - 2, memo);
    return memo[n];
}

long long fib_memo(int n) {
    long long *memo = (long long *)malloc((n + 1) * sizeof(long long));
    for (int i = 0; i <= n; i++) memo[i] = -1;
    long long result = fib_memo_util(n, memo);
    free(memo);
    return result;
}


long long fib_tabulation(int n) {
    if (n <= 1) return n;
    long long dp[n + 1];
    dp[0] = 0;
    dp[1] = 1;
    for (int i = 2; i <= n; i++) {
        dp[i] = dp[i - 1] + dp[i - 2];
    }
    return dp[n];
}



int main() {
    int n = 40; 
   
    long long result_memo = fib_memo(n);
    printf("Memoization: The %d-th Fibonacci number is %lld\n", n, result_memo);

    long long result_tab = fib_tabulation(n);
    printf("Tabulation:  The %d-th Fibonacci number is %lld\n", n, result_tab);

    return 0;
}