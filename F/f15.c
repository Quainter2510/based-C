#include "stdio.h"
#include "string.h"


int count_bigger_abs(int n, int a[]) {
    int m = -1e9;
    for (int i = 0; i < n; i++) {
        if (m < a[i])
            m = a[i];
    }
    int ans = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] * -1 > m)
            ans++;
    }
    return ans;
}