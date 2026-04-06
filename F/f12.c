#include "stdio.h"
#include "string.h"


 void change_max_min(int size, int a[]) {
    int maxidx, minidx;
    for (int i = 0; i < size; i++) {
        if (a[i] > a[maxidx])
            maxidx = i;
        if (a[i] < a[minidx])
            minidx = i;
    }
    int tmp = a[maxidx];
    a[maxidx] = a[minidx];
    a[minidx] = tmp;
 }