#include <stdio.h>



int a, b, c, suma;
//wprowadzenie funkcji
int POLICZ();
int WYSWIETL();



int main() {
	a = 1;
	b = 2;
	c = 3;

	//wywo³anie funkcji
	POLICZ();
	WYSWIETL();


	return 0;
}

//definicja funkcji - co jest w srodku

int POLICZ() {
	suma = a + b + c;
	return suma;
}

int WYSWIETL() {
	printf("%d\n", suma);
}