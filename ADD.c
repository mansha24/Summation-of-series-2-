#include <stdio.h>

int main() {
    int x, n, i;
    long long sum = 0, term = 1;  // start with term = 1 (x^0)

    // Input
    printf("Enter value of x: ");
    scanf("%d", &x);

    printf("Enter value of n: ");
    scanf("%d", &n);

    // Compute sum: 1 + x + x^2 + ... + x^n
    for(i = 0; i <= n; i++) {
        sum = sum + term;     // add current term to sum
        term = term * x;      // calculate next power of x
    }

    // Output
    printf("Sum (Method 2) = %lld\n", sum);
    return 0;
}

