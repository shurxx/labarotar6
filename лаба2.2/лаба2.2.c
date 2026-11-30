#include <stdio.h>
#include <Windows.h>
int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	int a, b;
	printf("¬ведите начало периода = \n");
	scanf_s("%d", &a);
	printf("¬ведите конец периода = \n");
	scanf_s("%d", &b);


	int num = a;
	do {
		if (IsLeapYear(num))
			printf("%d\t", num);
		num++;
	} while (num <= b);
	return 0;
}
int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	int a, b;
	printf("¬ведите начало периода = \n");
	scanf_s("%d", &a);
	printf("¬ведите конец периода = \n");
	scanf_s("%d", &b);


	int num = a;
	do {
		if (IsLeapYear(num))
			printf("%d\t", num);
		num++;
	} while (num <= b);
	return 0;
}
#define PR(sum) (sum * 9/10)
int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	int sum;

	printf("¬ведите сумму покупки: ");
	scanf_s("%d", &sum);
	if (sum >= 1000) {
		printf("»тог: %d", PR(sum));
	}
	else {
		printf("sum");
	}return 0;
}
void main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	int a, b, c;
	int max;

	printf("¬ведите 3 числа ");
	scanf_s("%d%d%d", &a, &b, &c);

	max = a;
	if (max < b)
	{
		max = b;
	}
	if (max < c)
	{
		max = c;
	}

	printf("Ѕольшее число = %d", max);

}