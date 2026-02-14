#include<stdio.h>

unsigned long long power(n, p)
{
    unsigned long long res = 1;
    for (int i = 0; i < p; i++)
        res *= n;
    return res;
}

int main() {
    int p;
    scanf("%d%d", &p);
    printf("%llu\n", power(2, p-1));
    return 0;
}