#include<stdio.h>

int is_digit(char c)
{
    if (c >= '0' && c <= '9')
        return 1;
    else
        return 0;
}

int main() {
    char a;
    int res = 0;
    while ((a = getchar()) != '.')
        res += is_digit(a);
    printf("%d\n", res);
    return 0;
}