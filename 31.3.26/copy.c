#include <stdio.h>

void main(int argc, char *argv[]) {
    FILE *fp, *fp_out;
    char text[256];
    
    fp = fopen(argv[1], "r");
    fp_out = fopen("output.txt", "w");
    
    fscanf(fp, "%s", text);
    fprintf(fp_out, "%s", text);
    
    fclose(fp);
    fclose(fp_out);
}