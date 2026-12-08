#include <stdio.h>

int main() {
    int i;
    int   a[5];
    float f[5];
    char  c[5];

    printf("Enter 5 integers: ");
    for (i = 0; i < 5; i++)
        scanf("%d", &a[i]);

    printf("Enter 5 floats: ");
    for (i = 0; i < 5; i++)
        scanf("%f", &f[i]);

    printf("Enter 5 characters (separated by spaces): ");
    for (i = 0; i < 5; i++)
        scanf(" %c", &c[i]);   // space before %c skips leftover whitespace

    printf("\n--- Integer array ---\n");
    for (i = 0; i < 5; i++)
        printf("a[%d] = %d, address = %p\n", i, a[i], (void *)&a[i]);

    printf("\n--- Float array ---\n");
    for (i = 0; i < 5; i++)
        printf("f[%d] = %.2f, address = %p\n", i, f[i], (void *)&f[i]);

    printf("\n--- Character array ---\n");
    for (i = 0; i < 5; i++)
        printf("c[%d] = %c, address = %p\n", i, c[i], (void *)&c[i]);

    return 0;
}
