#include<stdio.h>

int rec(int a, int cur)
{
    if (cur == a)
        return cur;
    return cur + rec(a, cur + 1);
}

int main() {
    int a;
    scanf("%d", &a);
    printf("%d\n", rec(a, 1));
    return 0;
}