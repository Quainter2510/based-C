#include "stdio.h"
#include "string.h"

int row_max() {
    int max = -1e9;
    int n;
    for (int i = 0; i < 10; i++) {
        scanf("%d", &n);
        if (max < n)
            max = n;
    }
    return max;
}

int main() {
    int s = 0;
    for (int i = 0; i < 10; i++) {
        s += row_max();
    }
    printf("%d\n", s);
    return 0;
}