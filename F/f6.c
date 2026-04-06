#include "stdio.h"
#include "string.h"


int is_two_same(int size, int a[]) {
    for (int i = 0; i < size; i++)
        for (int j = 0; j < i; j++) 
            if (a[i] == a[j])
                return 1;
    return 0;
}