#include<stdio.h>
#include<string.h>



int main() {
    FILE* f = fopen("input.txt", "r");
    FILE* of = fopen("output.txt", "w");

    char str[10000];
    int nums[1000];
    int size = 0;
    fscanf(f, "%10000[^\n]", str);
    int n = strlen(str);
    int last = 0;
    int cur = 0;
    for (int i = 0; i < n; i++) {
        if (str[i] >= '0' && str[i] <= '9')
            if (last)
                cur = cur * 10 + str[i] - '0';
            else {
                last = 1;
                cur = str[i] - '0';
            }
        else {
            if (last) 
                nums[size++] = cur;
            last = 0;
            cur = 0;  
        }
    }
    if (last)
        nums[size++] = cur;
    for (int i = 0; i < size; i++) 
        for (int j = 0; j < i; j++)
            if (nums[i] < nums[j]) {
                cur = nums[i];
                nums[i] = nums[j];
                nums[j] = cur;
            }
    for (int i = 0; i < size; i++) 
        fprintf(of, "%d ", nums[i]);
    return 0;
}