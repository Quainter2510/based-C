#include<stdio.h>

int factorial(int n)
{   
    int res = 1;
    for (int i = 1; i <= n; i++)
        res *= i;
    return res;
}

float power(float n, int p)
{
    float res = 1;
    for (int i = 0; i < p; i++)
        res *= n;
    return res;
}

float cosinus(float x) 
{
    x = x / 180 * 3.141592;
    return 1 - power(x, 2) / factorial(2) + power(x, 4) / factorial(4) - power(x, 6) / factorial(6);
}

int main() 
{
    int x;
    scanf("%d", &x);
    printf("%.3f\n", cosinus(x));
    return 0;
}