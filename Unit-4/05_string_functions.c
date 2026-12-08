#include <stdio.h>
#include <string.h>

int main() {
    char s1[100], s2[100], temp[100];
    int i, len, result;

    printf("Enter first string: ");
    scanf("%s", s1);
    printf("Enter second string: ");
    scanf("%s", s2);

    // 5.1 Copy one string into another (strcpy)
    strcpy(temp, s1);
    printf("\n5.1 Copy: first string copied into temp = %s\n", temp);

    // 5.2 Reverse the string
    // Note: strrev() is not part of standard C (it works only in Turbo C / some
    // Windows compilers), so we reverse using strlen() and a loop instead.
    strcpy(temp, s1);
    len = strlen(temp);
    for (i = 0; i < len / 2; i++) {
        char t = temp[i];
        temp[i] = temp[len - 1 - i];
        temp[len - 1 - i] = t;
    }
    printf("5.2 Reverse of first string = %s\n", temp);

    // 5.3 Length of the string (strlen)
    printf("5.3 Length of first string = %zu, second string = %zu\n",
           strlen(s1), strlen(s2));

    // 5.4 Compare two strings (strcmp)
    result = strcmp(s1, s2);
    if (result == 0)
        printf("5.4 Compare: both strings are equal\n");
    else if (result > 0)
        printf("5.4 Compare: first string is greater than second\n");
    else
        printf("5.4 Compare: first string is smaller than second\n");

    // 5.5 Concatenate one string to another (strcat)
    strcat(s1, s2);
    printf("5.5 Concatenation (s1 + s2) = %s\n", s1);

    return 0;
}
