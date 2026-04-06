#include<stdio.h>
#include<string.h>



int main() {
    FILE* f = fopen("input.txt", "r");
    FILE* of = fopen("output.txt", "w");

    char name[10000], fam[10000], q[10000];
    fscanf(f, "%s %s %s", fam, name, q);
    fprintf(of, "Hello, %s %s!", name, fam);
    
    return 0;
}