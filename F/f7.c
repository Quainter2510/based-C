#include "stdio.h"
#include "string.h"


 int compression(int a[], int b[], int N) {
    int last = 0;
    int cur = 0;
    int idx = 0;
    for (int i = 0; i < N; i++) {
        if (a[i] != cur) {
            b[idx++] = i - last;
            cur = a[i];
            last = i;
        }
    }
    b[idx++] = N - last;
    return idx;
 }