#include<stdio.h>

int sum_is_even(int n)
{
    int s = 0;
    while (n > 0)
    {
        s += n % 10;
        n /= 10;
    }
    return s % 2;
}

int main() {
    int a;
    scanf("%d", &a);
    if (sum_is_even(a))
        printf("NO\n");
    else
        printf("YES\n");
    return 0;
}