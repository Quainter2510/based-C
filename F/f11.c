#include "stdio.h"
#include "string.h"


int main() {
    int min1 = 1e9;
    int min2 = 1e9;
    int idx1 = 0;
    int idx2 = 0;
    int n;
    for (int i = 0; i < 30; i++) {
        scanf("%d", &n);
        if (n < min1) {
            min2 = min1;
            idx2 = idx1;
            min1 = n;
            idx1 = i;
        }
        else if (n <= min2) {
            min2 = n;
            idx2 = i;
        }
    }
    if (idx1 < idx2)
        printf("%d %d", idx1, idx2);
    else
        printf("%d %d", idx2, idx1);
    return 0;
}