// B4: Factorial using recursion, showing states of the stack
#include <stdio.h>

long long fact(int n, int depth) {
    long long result;
    printf("Stack depth %d: PUSH fact(%d)\n", depth, n);
    if (n <= 1) {
        result = 1;
    } else {
        result = n * fact(n - 1, depth + 1);
    }
    printf("Stack depth %d: POP  fact(%d) returns %lld\n", depth, n, result);
    return result;
}

int main() {
    int n;
    printf("Enter a number (0 to 20): ");
    scanf("%d", &n);
    if (n < 0 || n > 20) {
        printf("Please enter a number between 0 and 20\n");
        return 0;
    }
    long long f = fact(n, 1);
    printf("\nFactorial of %d = %lld\n", n, f);
    return 0;
}
