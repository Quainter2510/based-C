#include<stdio.h>

void rec(int a, int cur)
{
    if (cur < a)
    rec(a, cur + 1);
    printf("%d ", cur);
}

int main() {
    int a;
    scanf("%d", &a);
    rec(a, 1);
    return 0;
}