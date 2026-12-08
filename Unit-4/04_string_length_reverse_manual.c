#include <stdio.h>

int main() {
    char str[100];
    int i, length = 0;

    printf("Enter a string: ");
    scanf(" %[^\n]", str);

    // Length: count characters until the null character '\0'
    while (str[length] != '\0')
        length++;

    printf("Length of the string = %d\n", length);

    // Reverse: print characters from last to first
    printf("Reversed string      = ");
    for (i = length - 1; i >= 0; i--)
        printf("%c", str[i]);
    printf("\n");

    return 0;
}
