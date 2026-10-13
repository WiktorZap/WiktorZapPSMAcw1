#include <stdio.h>

int main(void) {
	char a;
	int b = 20;
	int liczba =67;

	a = 'A';

	printf("Znak a = %c, liczba b = %d \n",a,b);
	printf("%d : %o : %x \n", liczba, liczba, liczba);
	printf("%d : %04o : %#x", liczba, liczba, liczba);
	return 0;
}