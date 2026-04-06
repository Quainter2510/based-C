#include<stdio.h>
#include<string.h>


int main() {
    FILE* f = fopen("input.txt", "r");
    FILE* of = fopen("output.txt", "w");

    char str[10000];
    int first = -1;
    char tmp;
    fscanf(f, "%10000[^\n]", str);
    
    int n = strlen(str);
    for (int i = 0; i < n; i++) {
        if (str[i] == ' ')
            continue;
        if (first != -1) {
            tmp = str[first];
            str[first] = str[i];
            str[i] = tmp;
            first = -1;
        }
        else
            first = i;
    }
    fprintf(of, "%s", str);
    return 0;
}