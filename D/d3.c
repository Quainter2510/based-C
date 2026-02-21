#include<stdio.h>

void rec(int cur)
{
    printf("%d ", cur % 10);
    if (cur < 10)
        return;
    rec(cur / 10);
}

int main() {
    int a;
    scanf("%d", &a);
    rec(a);
    return 0;
}