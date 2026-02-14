#include<stdio.h>

int foo(int x)
{
    int res = 0;
    for (int i = 0; i <= x; i++)
        res += i;
    return res;
}

int main() {
    int a;
    scanf("%d", &a);
    
    printf("%d\n", foo(a));
    return 0;
}