#include<stdio.h>

int power(int a, int m)
{
    int res = 1;
    for (int i = 0; i < m; i++)
    {
        res *= a;
    }
    return res;
}

int foo(int n, int p)
{
    int res = 0, k = 0;
    for (int i = 0; n > 0; i++)
    {
        k = (n % power(p, i + 1)) / power(p, i);
        res += k * power(10, i);
        n -= n % power(p, i);
    }
    return res;
}

int main() {
    int a, b;
    scanf("%d%d", &a, &b);
    printf("%d\n", foo(a, b));
    return 0;
}