#include<stdio.h>
#include<string.h>



int main() {
    FILE* f = fopen("input.txt", "r");
    FILE* of = fopen("output.txt", "w");
    char str[1000];
    fscanf(f, "%1000[^\n]", &str);
    int n = strlen(str);
    char last = str[n-1];
    for (int i = 0; i < n - 1; i++) 
        if (str[i] == last)
            fprintf(of, "%d ", i);
    return 0;
}