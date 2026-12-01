#include <stdio.h>

void funkcja();

int main() {
	//wywo³anie funkcji
	funkcja();

	return 0;
}

//definicja funkcji - co jest w srodku

void funkcja() {
	char tekst[] = "jakis tekst";
	printf("%s\n", tekst);
}