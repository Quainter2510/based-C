#include<stdio.h>

void rec(int a, int cur)
{
    if (cur > a)
        return;
    printf("%d ", cur);
    rec(a, cur + 1);
}

int main() {
    int a;
    scanf("%d", &a);
    rec(a, 1);
    return 0;
}