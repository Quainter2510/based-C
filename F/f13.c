#include "stdio.h"
#include "string.h"


int count_between(int from, int to, int size, int a[]) {
    int res = 0;
    for (int i = 0; i < size; i++) {
        if (a[i] >= from && a[i] <= to)
            res++;
    }
    return res;
}