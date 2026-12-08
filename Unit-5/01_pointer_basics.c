#include <stdio.h>

int main() {
    int x = 25;
    int *p = &x;   // p stores the address of x

    printf("Using the variable:\n");
    printf("  Value of x    = %d\n", x);
    printf("  Address of x  = %p\n", (void *)&x);

    printf("\nUsing the pointer:\n");
    printf("  Value of x (*p)       = %d\n", *p);
    printf("  Address of x (p)      = %p\n", (void *)p);
    printf("  Address of p itself   = %p\n", (void *)&p);

    return 0;
}
