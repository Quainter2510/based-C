#include<stdio.h>

int avg(n, p)
{
    return (n + p) / 2.0;
}

int main() {
    int a, p;
    scanf("%d%d", &a, &p);
    printf("%d\n", avg(a, p));
    return 0;
}