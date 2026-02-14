#include<stdio.h>

int main() {
    int a, q, b = 0, c = 1;
    scanf("%d", &a);
    for (int i = 0; i < a; i++)
    {
        q = b + c;
        b = c;
        c = q;
        printf("%d ", b);
    }
    return 0;
}