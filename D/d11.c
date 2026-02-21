#include<stdio.h>

int sum_digits(int n)
{
    if (n == 0)
        return 0;
    return  (n % 2) + sum_digits(n / 2);
}

int main() {
    int a;
    scanf("%d", &a);
    printf("%d\n", sum_digits(a));
    return 0;
}