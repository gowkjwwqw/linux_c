#include <stdio.h>

void main(int argc, char *argv[]) {
	FILE *fp;
	char *text[64];
        fp = fopen(argv[1], "r");
	fscanf(fp,"%s",  &text);

	printf("%s", &text);
	fclose(fp);
}
