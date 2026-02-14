#include<stdio.h>

int foo(int x)
{
    if (x >= -2 && x < 2)
        return x * x;
    else if (x >= 2)
        return x * x + 4 * x + 5;
    return 4;
}

int main() {
    int a, b, m = -1;
    scanf("%d", &a);
    while (a != 0)
    {
        b = foo(a);
        if (b > m)
            m = b;
        scanf("%d", &a);
    }
    printf("%d\n", m);
    return 0;
}