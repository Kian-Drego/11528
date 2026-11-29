#include <stdio.h>
int exp(int base, int power) {
    int ans = 1;
    while (power > 0) {
        ans *= base;
        power--;
    }
    return ans;
}
int main() {
    int base, power;
    printf("Enter base and power: ");
    scanf("%d %d", &base, &power);
    printf("Answer is: %d\n", exp(base, power));
    return 0;
}
