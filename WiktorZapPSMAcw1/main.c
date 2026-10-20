#include <stdio.h>

int main() {
	int a = 3;
	int b = 0x05;
	int c = (1 << 2);

	if (a > 0 && b > 0 && c > 0)
	{
		printf("boki sa wieksze od zera i ...");
		if (a * a + b * b == c * c || b*b+c*c==a*a || a*a +c*c==b*b)
		{
			printf("mozna z tych bokow stworzyc trojkat prostokatny");

		}
		else
			printf("nie mozna stworzyc z tego trojkata prostokatnego");
		{

		}
	
	}

	else
		printf("boki sa mniejsze badz rowne zero");
	return 0;
}