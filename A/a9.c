#include<stdio.h>

int main() {
    int a, b, c, d, e, m;
    m = -1e6;
    scanf("%d%d%d%d%d", &a, &b, &c, &d, &e);
    if (a > m)
        m = a;
    if (b > m)
        m = b;
    if (c > m)
        m = c;
    if (d > m)
        m = d;
    if (e > m)
        m = e;
    printf("%d\n", m);
    return 0;
}