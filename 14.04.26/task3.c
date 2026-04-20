#include <stdio.h>
#include <signal.h>

void handler1 (int n) {
	printf("SIGINT");
}

void handler2 (int n) {
	printf("");
}

int main() {
	signal(SIGINT, handler);
	signal(SIGHUP, handler);
	signal(SIGQUIT, handler);
	while(1);
	return 0;
}
