#include <stdio.h>

int main(void) {
	char a = 'A';
	unsigned char u = 10;
	int b = -500;
	unsigned int x = 65000;
	long c = -2 * 10 ^ 7;
	unsigned long y = 429000000;

	printf("%c %d %d %d %d %d", a, u, b, x, c, y);

	return 0;
}