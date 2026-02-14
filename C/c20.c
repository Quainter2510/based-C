#include<stdio.h>

int is_open_bracket(char c)
{
    if (c == '(')
        return 1;
    return -1;
}

int main() {
    char a;
    int res = 0;
    while ((a = getchar()) != '.')
    {
        res += is_open_bracket(a);
        if (res < 0)
        {
            printf("NO\n");
            return 0;
        }
    }
    if (res == 0)
        printf("YES\n");
    else
        printf("NO\n");
    return 0;
}
