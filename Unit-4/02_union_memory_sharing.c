#include <stdio.h>

union Data {
    int   i;
    float f;
    char  c;
};

int main() {
    union Data d;

    printf("Size of union = %zu bytes\n", sizeof(d));
    printf("(equal to its largest member, not the sum of all members)\n\n");

    printf("Address of d.i = %p\n", (void *)&d.i);
    printf("Address of d.f = %p\n", (void *)&d.f);
    printf("Address of d.c = %p\n", (void *)&d.c);
    printf("All three members share the same address.\n\n");

    d.i = 65;
    printf("After d.i = 65      -> i = %d, f = %f, c = %c (ASCII %d)\n", d.i, d.f, d.c, d.c);

    d.f = 3.14;
    printf("After d.f = 3.14    -> i = %d, f = %f, c = %c (ASCII %d)\n", d.i, d.f, d.c, d.c);

    d.c = 'Z';
    printf("After d.c = 'Z'     -> i = %d, f = %f, c = %c (ASCII %d)\n", d.i, d.f, d.c, d.c);

    printf("\nOnly the most recently stored member holds a valid value.\n");
    return 0;
}
