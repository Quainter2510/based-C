#include<stdio.h>

void is_prime()
{
    int n;
    scanf("%d", &n);
    if (n == 0)
        return;
    if (n % 2)
        printf("%d ", n);
    is_prime();
}

int main() {
    is_prime();
    return 0;
}