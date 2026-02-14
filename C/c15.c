#include<stdio.h>

int grow_up(int n)
{
    int s = 10;
    while (n > 0)
    {
        if (s <= n % 10)
            return 0;
        s = n % 10;
        n /= 10;
    }
    return 1;
}

int main() {
    int a;
    scanf("%d", &a);
    if (!grow_up(a))
        printf("NO\n");
    else
        printf("YES\n");
    return 0;
}