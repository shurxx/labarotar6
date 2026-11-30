#include <stdio.h>
#include <Windows.h>
int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	int a, b;
	printf("Введите начало периода = \n");
	scanf_s("%d", &a);
	printf("Введите конец периода = \n");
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
	printf("Введите начало периода = \n");
	scanf_s("%d", &a);
	printf("Введите конец периода = \n");
	scanf_s("%d", &b);


	int num = a;
	do {
		if (IsLeapYear(num))
			printf("%d\t", num);
		num++;
	} while (num <= b);
	return 0;
}
void main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	int a, b, c;
	int max;

	printf("Введите 3 числа ");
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

	printf("Большее число = %d", max);

}