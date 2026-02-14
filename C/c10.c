#include<stdio.h>

void print_simple(int n)
{   
    while (n > 1)
    {
        for (int i = 2; i <= n; i++)
        {
            if (n % i == 0)
            {
                printf("%d ", i);
                n /= i;
                break;
            }
        }
    }
}

int main() {
    int a;
    scanf("%d", &a);
    print_simple(a);
    return 0;
}