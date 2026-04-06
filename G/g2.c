#include<stdio.h>
#include<string.h>



int main() {
    FILE* f = fopen("input.txt", "r");
    FILE* of = fopen("output.txt", "w");

    int n;
    char nums[4] = {'2', '4', '6', '8'};
    char str[1000];
    fscanf(f, "%d", &n);
    for (int i = 0; i < n; i++) {
        if (i % 2) {
            fprintf(of, "%c", nums[((i % 8) - 1) / 2]);
        }
        else   
            fprintf(of, "%c", 'A' + (i / 2));
    }
    return 0;
}