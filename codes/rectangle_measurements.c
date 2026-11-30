#include <stdio.h>
int main(void){
    struct Rectangle{
        float length;
        float width;
    };
    struct Rectangle rect;

    printf("Enter the length: ");
    scanf("%f", &rect.length);

    printf("Enter the width: ");
    scanf("%f", &rect.width);

    printf("\n");

    float peri = 2*(rect.length + rect.width);

    printf("The length is %0.2f \n", rect.length);
    printf("The width is %0.2f \n", rect.width);
    printf("The perimeter is %0.2f", peri);
}