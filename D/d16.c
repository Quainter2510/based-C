#include<stdio.h>

int is2pow(int n)
{
    if (n == 1)
        return 1;
    if (n % 2)
        return 0;
    return is2pow(n / 2);
}

int main() {
    int a;
    scanf("%d", &a);
    if (is2pow(a))
        printf("YES\n");
    else
        printf("NO\n");
    return 0;
}