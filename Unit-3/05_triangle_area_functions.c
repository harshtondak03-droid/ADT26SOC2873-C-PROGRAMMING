#include <stdio.h>

// 5.1 No arguments, no return value
void area1() {
    float b, h;
    printf("Enter base and height: ");
    scanf("%f %f", &b, &h);
    printf("Area = %.2f\n", 0.5 * b * h);
}

// 5.2 Arguments, no return value
void area2(float b, float h) {
    printf("Area = %.2f\n", 0.5 * b * h);
}

// 5.3 No arguments, returns a value
float area3() {
    float b, h;
    printf("Enter base and height: ");
    scanf("%f %f", &b, &h);
    return 0.5 * b * h;
}

// 5.4 Arguments, returns a value
float area4(float b, float h) {
    return 0.5 * b * h;
}

int main() {
    float b, h;

    printf("--- 5.1 No arguments, no return value ---\n");
    area1();

    printf("\n--- 5.2 Arguments, no return value ---\n");
    printf("Enter base and height: ");
    scanf("%f %f", &b, &h);
    area2(b, h);

    printf("\n--- 5.3 No arguments, returns a value ---\n");
    printf("Area = %.2f\n", area3());

    printf("\n--- 5.4 Arguments, returns a value ---\n");
    printf("Enter base and height: ");
    scanf("%f %f", &b, &h);
    printf("Area = %.2f\n", area4(b, h));

    return 0;
}
