
//Să se scrie un program care calculează media aritmetică dintre minimul şi maximul unui şir de numere dintr - un tablou unidimensional 
// de întregi.Se vor implementa funcții pentru gasire minim si maxim, pentru calcul medie aritmetica si pentru afisare tablou.

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void createVector(int** v, int n);
void afisVector(int* v, int n);
int minim(int* v, int n);
int maxim(int* v, int n);
int med(int a, int b);

int main()
{
	int* v, n;
	printf("Dati numarul de elemente:"); scanf_s("%d", &n);
	createVector(&v, n);
	int tmp = med(maxim(v, n), min(v, n));
	printf("Media aritmetica dintre minimul si maximul din vector este:%d", tmp);
	return 0;
}

void createVector(int** v, int n) {
	(*v) = (int*)malloc(sizeof(int) * n);
	for (int i = 0; i < n; i++) {
		scanf_s("%d", &((*v)[i]));
	}
}
void afisVector(int* v, int n) {
	for (int i = 0; i < n; i++)
		printf("%d ", v[i]);
}
int minim(int* v, int n) {
	int min = v[0];
	for (int i = 1; i < n; i++) {
		if (v[i] < min)
			min = v[i];
	}
	return min;
}
int maxim(int* v, int n) {
	int max = v[0];
	for (int i = 1; i < n; i++) {
		if (v[i] > max) {
			max = v[i];
		}
	}
	return max;
}
int med(int a, int b) {
	return (a + b) / 2;
}

