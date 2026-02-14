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

float sinus(float x) 
{
    x = x / 180 * 3.141592;
    return x - power(x, 3) / factorial(3) + power(x, 5) / factorial(5) - power(x, 7) / factorial(7);
}

int main() 
{
    int x;
    scanf("%d", &x);
    printf("%.3f\n", sinus(x));
    return 0;
}