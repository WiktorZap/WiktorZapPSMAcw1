#include <stdio.h>
#define rozmiar 5

int FTablica (int tab[rozmiar][3]) { //funkcja do wype³niania tablicy wartoœciami boków, pól i obwodów
	for (int i = 0; i < rozmiar; i++) {
		int pole, obwod;

		kwadrat(i + 1, &pole, &obwod); //wywo³anie funkcji kwadrat i przekazanie adresów zmiennych pole i obwod
		tab[i][0] = i + 1;
		tab[i][1] = pole;
		tab[i][2] = obwod;
	}
	return 0;
}
int kwadrat(int a, int* pole, int* obwod) { //funkcja obliczaj¹ca pole i obwód kwadratu a znak * oznacza, ¿e przekazujemy adres zmiennej, a nie jej wartoœæ
	*pole = a * a;
	*obwod = 4 * a;
	return 0;
}

int main() {
	int a = 0, pole, obwod;	
	kwadrat(a, &pole, &obwod); //wywo³anie funkcji i przekazanie adresów zmiennych pole i obwod
	int tab[rozmiar][3];
	FTablica(tab); //wywo³anie funkcji wype³niaj¹cej tablicê

	printf("Tabela kwadratow i obwodow:\n"); 
	for (int i = 0; i < rozmiar; i++) { //wyœwietlenie tabeli i jej zawartoœci
		printf("Dla - bok = %d to pole = %d i obwod: %d\n", tab[i][0], tab[i][1], tab[i][2]);
	}
	return 0;
}