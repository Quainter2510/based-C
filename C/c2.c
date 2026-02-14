#include<stdio.h>

int power(n, p)
{
    int res = 1;
    for (int i = 0; i < p; i++)
        res *= n;
    return res;
}

int main() {
    int a, p;
    scanf("%d%d", &a, &p);
    printf("%d\n", power(a, p));
    return 0;
}