#include<stdio.h>
#include<string.h>



int main() {
    FILE* f = fopen("input.txt", "r");
    FILE* of = fopen("output.txt", "w");

    char str[1000];
    fscanf(f, "%1000[^\n]", str);
    int n = strlen(str);
    for (int i = 0; i < n; i++) {
        if (str[i] == 'A' || str[i] == 'a')
            fprintf(of, "%c", str[i]+1);
        else if (str[i] == 'B' || str[i] == 'b')
            fprintf(of, "%c", str[i]-1);
        else
            fprintf(of, "%c", str[i]);
    }
    return 0;
}