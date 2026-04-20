#include <unistd.h>
#include <stdio.h>

void main() {
	printf("%d\n", getpid());
	printf("%d\n", getppid());
	printf("%d\n", getsid(0));
	printf("%d\n", getpgrp());
	printf("%d\n", getpgid(0));

	int i = 1;
	while (i == 1) {

	}
}
