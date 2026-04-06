#include "stdio.h"
#include "string.h"


 int sum_between_ab(int from, int to, int size, int a[]) {
    int res = 0;
    if (to < from) {
        int t = to;
        to = from;
        from = t;
    }
    for (int i = 0; i < size; i++) {
        if (a[i] >= from && a[i] <= to)
            res += a[i];
    }
    return res;
}