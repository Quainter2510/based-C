#include<stdio.h>

int main() {
    const int size = 10;
    int a[size];
    int x;
    int cnt = 0;
    scanf("%d", &x);
    while (x > 0) {
        a[cnt++] = x % 10;
        x /= 10;
    }
        
    for (int i = cnt - 1; i >= 0; i--)
        printf("%d ", a[i]);
        
    return 0;
}