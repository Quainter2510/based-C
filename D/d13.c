#include<stdio.h>

void is_prime(int n, int delitel)
{
    if (n < delitel)
        return;
    if (!(n % delitel))
    {
        printf("%d ", delitel);
        is_prime(n / delitel, delitel);
    }
    else
        is_prime(n, delitel + 1);
}

int main() {
    int a;
    scanf("%d", &a);
    is_prime(a, 2);
    return 0;
}