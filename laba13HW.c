#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
int main() {
	setlocale(LC_ALL, "RUS");
	float A[10];

	int temp;
	for (int i = 0; i < 10; i++)
	{
		printf("A[%d] = ", i + 1);
		scanf("%d", &temp);
		A[i] = temp;
	}
	int z1=-1, z2=-1,p=1;
	for (int i = 0; i < 10; i++) {
		if (A[i] == 0 && z1==-1) {
			z1 = i;
		}
		else if (A[i] == 0 && z2 == -1) {
			z2 = i;
		}
	}
	for (int i = z1 + 1; i < z2;i++) {
		p = p * A[i];
	}
	printf("Произведение чисел между первым и вторым нулями в массиве равна %d ", p);
}