#include<stdio.h>
#include<string.h>



int main() {
    FILE* f = fopen("input.txt", "r");
    FILE* of = fopen("output.txt", "w");

    char str[10000];
    fscanf(f, "%10000[^\n]", str);
    
    int n = strlen(str);
    int last = 1;
    for (int i = 0; i < n; i++) {
        if (str[i] == ' ' && !last) {
            last = 1;
            fprintf(of, "%c", '\n');
        }   
        else if (str[i] != ' ') {
            last = 0;
            fprintf(of, "%c", str[i]);
        }
    }
    return 0;
}