#include "stdio.h"
#include "string.h"


int avg_diag(int* a) {
    int s = 0;
    int n;
    for (int i = 0 ; i < 25; i++) {
        if (i % 6 == 0)
            s += a[i];
    }
    return (float)s / 5;
}

int main() {
    int a[25];
    int ans = 0;
    for (int i = 0 ; i < 25; i++) 
        scanf("%d", &a[i]);
    int avg = avg_diag(a);
    for (int i = 0 ; i < 25; i++)
        if (a[i] > avg)
            ans++;
    printf("%d", ans);
    return 0;
}