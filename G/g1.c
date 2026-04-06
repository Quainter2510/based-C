#include<stdio.h>
#include<string.h>



int main() {
    FILE* f = fopen("input.txt", "r");
    FILE* of = fopen("output.txt", "w");

    
    char str[1000];
    fscanf(f, "%1000[^\n]", &str);
    int n = strlen(str);
    fprintf(of, "%s, %s, %s %d", str, str, str, n);
    return 0;
}