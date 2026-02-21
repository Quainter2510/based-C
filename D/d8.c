#include<stdio.h>

void rec(int a, int b)
{
    printf("%d ", a);
    if (a > b)
        rec(a - 1, b);
    else if (a < b)
        rec(a + 1, b);
}

int main() {
    int a, b;
    scanf("%d%d", &a, &b);
    rec(a, b);
    return 0;
}