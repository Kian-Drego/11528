#include <stdio.h>
int fact(int n) {
    int f = 1;
    for (int i = 2; i <= n; i++) {
        f *= i;
    }
    return f;
}
int main() {
    int n, r;
    printf("Enter n and r: ");
    scanf("%d %d", &n, &r);
    int npr = fact(n) / fact(n - r);
    int ncr = npr / fact(r);
    printf("nPr = %d\n", npr);
    printf("nCr = %d\n", ncr);
    return 0;
}
