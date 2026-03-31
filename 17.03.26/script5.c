#include <stdio.h>
#include <stdlib.h>

void main(int argc, char *argv[]) {
  int i, j;

  for(i = 0; i < atoi(argv[1]); i++) {
    for(j = 0; j <= i; j++) {
      printf("*");
    }
    printf("\n");
  }
}
