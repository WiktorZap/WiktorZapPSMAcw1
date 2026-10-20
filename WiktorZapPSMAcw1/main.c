#include <stdio.h>

int main() {
	
	int liczba = -1;
	
	switch (liczba)
	{case -2:
		printf("-2 jest liczba ujemna parysta");
		break;
	
	case -1:
		printf("-1 jest liczba ujemna nieparysta");
		break;
	
	case 0:
		printf("0 to 0");
		break;
	
	case 1:
		printf("1 jest liczba dodatnia nieparysta");
		break;
	
	case 2:
		printf("2 jest liczba dodatnia parysta i pierwsza");
		break;
	
	case 3:
		printf("3 jest liczba dodatnia nieparysta i pierwsza");
		break;
	
	default:
		printf("poda³es liczbe spoza zakresu <-2:3>");
		break;
	}
	return 0;
}