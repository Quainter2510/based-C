#include<stdio.h>

char foo(char x)
{
    if (x >= 'a' && x < 'z')
        return x - 0x20;
    return x;
}

int main() {
    char a;
    while ((a = getchar()) != '.')
        printf("%c\n", foo(a));
    return 0;
}