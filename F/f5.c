#include "stdio.h"
#include "string.h"


int find_max_array(int size, int a[]) {
    int max = -1e9;
    for (int i = 0; i < size; i++) {
        if (a[i] > max)
            max = a[i];
    }
    return max;
}