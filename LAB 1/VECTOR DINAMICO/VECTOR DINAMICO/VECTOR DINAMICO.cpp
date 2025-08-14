#include <iostream>

int contador = 0;
int* vector = nullptr;
int tam_max = 0;

void resize() {
	const int tam_nuevo = 10;
	int* temp = new int[tam_nuevo + tam_max];
	int i;

	for (i = 0; i < tam_max; i++) {
		temp[i] = vector[i];
	}

	delete[] vector;
	vector = temp;

	tam_max += tam_nuevo;
	return;
};

void insert(int valor) {

	if (contador == tam_max) {
		resize();
	}

	vector[contador] = valor;
	contador++;
	return;
};

int main() {
	insert(5);
	insert(10);
}