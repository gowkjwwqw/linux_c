#include <stdio.h>
#include <stdlib.h>
#include <signal.h>

void main(int argc, char *argv[]) {
	kill(atoi(argv[1]), atoi(argv[2]));
}
