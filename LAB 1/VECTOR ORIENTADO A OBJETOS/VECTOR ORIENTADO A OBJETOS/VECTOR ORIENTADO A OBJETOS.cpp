#include <iostream>

class CVector {
private:
	int* vector;
	int contador;
	int tam_max;
	int redimension;
	void resize();

public:
	CVector(int num = 10) : vector(nullptr), contador(0), tam_max(0), redimension(num) {};
	void insert(int valor);

	~CVector() {
		delete[] vector;
	}
};

void CVector::resize() {
	int* temp = nullptr;
	temp = new int[tam_max + redimension];
	int i;

	for (i = 0; i < tam_max; i++) {
		temp[i] = vector[i];
	}

	tam_max = tam_max + redimension;

	delete[] vector;
	vector = temp;
	return;
}

void CVector::insert(int valor) {
	if (contador == tam_max) {
		resize();
	}
	vector[contador] = valor;
	contador++;
	return;
}

int main() {
	CVector vector;

	vector.insert(5);
	vector.insert(10);
}