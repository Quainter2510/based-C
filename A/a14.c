#include<stdio.h>

int main() {
    int a, m;
    char q;
    m = 0;
    for (int i = 0; i < 3; i++)
    {
        q = getchar();
        a = q - '0';
        if (a > m)
            m = a;
    }
    printf("%d\n", m);
    return 0;
}