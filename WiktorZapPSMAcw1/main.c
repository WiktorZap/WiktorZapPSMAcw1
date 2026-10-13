#include <stdio.h>

int main(void) {
	int a = 3, b = 4, c = 5;
	if (a>0 && b>0 && c>0)
	{
		if (a + b > c) {
			if (a + c > b) {
				if (b + c > a) {
					printf("z dlugosci tych bokow mozna stworzyc trojkat");
				
				}
				else
				{
					printf("boki nie moga byc ujemne");
				}
			}
			else
			{
				printf("z³e boki");
			}
		}
		else
		{
			printf("boki nie moga byc ujemne");
		}
	}



	return 0;
}