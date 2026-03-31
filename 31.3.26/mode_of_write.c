#include <stdio.h>
#include <stdlib.h>

void main(int argc, char *argv[]) {
	FILE *fp;
        
	if(atoi(argv[2]) == 0) {
		fp = fopen(argv[1], "w");
	}
	else if(atoi(argv[2]) == 1) {
		fp = fopen(argv[1], "a");
	}

	fprintf(fp, "test");
	fclose(fp);
}
