#include<stdio.h>

void rec(int cur)
{
    if (cur > 1)
    rec(cur / 2);
    printf("%d", cur % 2);
}

int main() {
    int a;
    scanf("%d", &a);
    rec(a);
    return 0;
}