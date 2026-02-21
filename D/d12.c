#include<stdio.h>

int b;

void recurs_seq(int n, int p)
{
    printf("%d ", n);
    if (p == b)
        return;
    if ((1 + n) * n / 2 == p)
        n++;
    recurs_seq(n, p+1);
}

int main() {
    scanf("%d", &b);
    recurs_seq(1, 1);
    return 0;
}