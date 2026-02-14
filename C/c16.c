#include<stdio.h>

int is_prime(int b) {
    if (b < 2)
        return 0; 
    for (int i = 2; i * i <= b; i++)
    {
        if (!(b % i))
            return 0;
    }
    return 1;
}

int main() 
{
    int a;
    scanf("%d", &a);
    if (is_prime(a))
        printf("YES\n");
    else
        printf("NO\n");
    return 0;
}