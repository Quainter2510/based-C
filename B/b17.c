#include<stdio.h>

int main() {
    int a, b, c;
    int m = 1, s = 0;
    scanf("%d", &a);
    for (int i = 20; i <= a; i++)
    {
        b = i;
        m = 1;
        s = 0;
        while (b > 0) 
        {
            c = b % 10;
            m *= c;
            s += c;
            b /= 10;
        }
        if (m == s)
            printf("%d ", i);
    }
    return 0;
}