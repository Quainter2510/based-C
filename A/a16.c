#include<stdio.h>

int main() {
    int a, m;
    m = -1e6;
    int flag = 0;
    for (int i = 0; i < 3; i++)
    {
        scanf("%d", &a);
        if (a > m)
            m = a;
        else
            flag = 1;
    }
    if (flag)
        printf("NO\n");
    else
        printf("YES\n");
    return 0;
}