#include<stdio.h>

int factorial(int n)
{   
    int res = 1;
    for (int i = 1; i <= n; i++)
        res *= i;
    return res;
}

int main() {
    int a;
    scanf("%d", &a);
    printf("%d\n", factorial(a));
    return 0;
}