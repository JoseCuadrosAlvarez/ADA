#include <iostream>

struct CVector {
	int* vector = nullptr;
	int contador = 0;
	int tam_max = 0;
	int redimension = 10;

};

void resize(CVector *vector){
	int* temp = nullptr;
	temp = new int[vector->tam_max + vector->redimension];
	int i;

	for (i = 0; i < vector->tam_max; i++) {
		temp[i] = vector->vector[i];
	}

	vector->tam_max = vector->tam_max + vector->redimension;

	delete[] vector->vector;
	vector->vector = temp;
	return;
}

void insert(CVector *vector, int valor) {
	if (vector->contador == vector->tam_max) {
		resize(vector);
	}
	vector->vector[vector->contador] = valor;
	vector->contador++;
	return;
}

int main() {
	CVector vector;

	insert(&vector, 5);
	insert(&vector, 10);
}