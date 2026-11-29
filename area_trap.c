#include <stdio.h>
float areaTrapezium(float a, float b, float h) {
    return 0.5 * (a + b) * h;
}
int main() {
    float a, b, h;
    printf("Enter sides and height: ");
    scanf("%f %f %f", &a, &b, &h);
    printf("Area of trapezium = %.2f\n", areaTrapezium(a, b, h));
    return 0;
}
