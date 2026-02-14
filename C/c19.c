#include<stdio.h>

int digit_to_num(char c)
{
    if (c >= '0' && c <= '9')
        return c - '0';
    else
        return 0;
}

int main() {
    char a;
    int res = 0;
    while ((a = getchar()) != '.')
        res += digit_to_num(a);
    printf("%d\n", res);
    return 0;
}