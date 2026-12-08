#include <stdio.h>

int main() {
    int x = 50;
    int *p = &x;       // pointer to int
    int **pp = &p;     // pointer to pointer (double pointer)

    printf("Value of x                     = %d\n", x);
    printf("Value stored in p (address of x)   = %p\n", (void *)p);
    printf("Value stored in pp (address of p)  = %p\n", (void *)pp);

    printf("\nValue of x using p   (*p)   = %d\n", *p);
    printf("Value of x using pp  (**pp) = %d\n", **pp);
    printf("Value of p using pp  (*pp)  = %p\n", (void *)*pp);

    return 0;
}
