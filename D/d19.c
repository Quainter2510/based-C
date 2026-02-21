#include<stdio.h>

int acounter(void)
{
    char c;
    c = getchar();
    if (c == '.')
        return 0;
    return (c == 'a') + acounter();
}

int main() {
    printf("%d\n", acounter());
    return 0;
}