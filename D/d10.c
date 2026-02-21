#include<stdio.h>

int is_prime(int n, int delitel)
{
    if (n < delitel)
        return 0;
    return  !(n % delitel) + is_prime(n, delitel + 1);
}

int main() {
    int a;
    scanf("%d", &a);
    if (is_prime(a, 1) == 2)
        printf("YES\n");
    else
        printf("NO\n");
    return 0;
}