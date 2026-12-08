#include <stdio.h>

//wprowadzenie funkcji
int kwadrat(int a, int *pole, int *obwod);


int main() {
	int a = 2;
	int pole, obwod;	
	kwadrat(a, &pole, &obwod);
	printf("Pole kwadratu o boku %d wynosi: %d\n", a, pole);
	printf("Obwód kwadratu o boku %d wynosi: %d\n", a, obwod);

	return 0;
}

//definicja funkcji - co jest w srodku

int kwadrat(int a, int *pole, int *obwod) {
	*pole = a * a;
	*obwod = 4 * a;
	return 0;	
}