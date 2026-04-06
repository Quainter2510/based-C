#include "stdio.h"
#include "string.h"


void swap_negmax_last(int size, int a[]) {
    int q = -1e9;
    int idx = 0;
    int tmp;
    for (int i = 0; i < size; i++) 
        if (a[i] > q && a[i] < 0) {
            q = a[i];
            idx = i;
        }
    if (q != -1e9) {
        tmp = a[size - 1];
        a[size - 1] = q;
        a[idx] = tmp;
    }
}