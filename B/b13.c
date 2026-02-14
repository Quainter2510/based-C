#include<stdio.h>

int main() {
    int a, b;
    int odd = 0, even = 0;
    scanf("%d", &a);
    while (a > 0)
    {
        b = a % 10;
        if (b % 2)
            odd++;
        else 
            even++;
        a /= 10;
    }
    printf("%d %d\n", even, odd);
    return 0;
}