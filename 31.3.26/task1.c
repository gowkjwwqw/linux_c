#include <stdio.h>

void main() {
	FILE *fp;

	fp = fopen("/root/Task_2/ex", "a");
	fprintf(fp, "Hellow world!");
	fclose(fp);
}
