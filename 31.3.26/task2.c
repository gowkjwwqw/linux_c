#include <stdio.h>

void main(int argc, char *argv[]) {
	FILE *fp;

	fp = fopen(argv[1], "w");
	fprintf(fp, "Test");
	fclose(fp);
}
