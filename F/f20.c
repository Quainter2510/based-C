#include "stdio.h"
#include "string.h"


int mult_nums(int n, int m) {
    int res = 1;
    int b;
    while (n > 0) {
        b = n % 10;
        if (b % 2 == m)
            res *= b;
        n /= 10;
    }
    return res;
}

int main() {
    int a[10];
    int odd = 0;
    
    for (int i = 0 ; i < 10; i++) {
        scanf("%d", &a[i]);
        if (a[i] % 2)
            odd++;
    }
    if (odd >= 5)
        odd = 0;
    else
        odd = 1;
    for (int i = 0 ; i < 10; i++) {
        if (a[i] % 2 == odd)
            a[i] = mult_nums(a[i], odd);
        printf("%d ", a[i]);
    }
    return 0;
}