#include "stdio.h"
#include "string.h"

void print_digit(char s[]) {
    int arr[10] = {0};
    int n = strlen(s);
    for (int i = 0; i < n; i++)
        if (s[i] >= '0' && s[i] <= '9')
            arr[s[i] - '0']++;
    for (int i = 0; i < 10; i++)
        if (arr[i])
            printf("%d %d\n", i, arr[i]);
}
