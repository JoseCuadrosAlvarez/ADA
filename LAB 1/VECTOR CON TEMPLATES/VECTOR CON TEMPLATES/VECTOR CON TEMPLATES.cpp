#include <iostream>


template <class T>
class CVector {
private:
	T* vector;
	int contador;
	int tam_max;
	int redimension;
	void resize();

public:
	CVector(int num = 10) : vector(nullptr), contador(0), tam_max(0), redimension(num) {};
	void insert(T valor);

	~CVector() {
		delete[] vector;
	}
};


template<class T>
void CVector<T>::resize() {
	T* temp = nullptr;
	temp = new T[tam_max + redimension];
	int i;

	for (i = 0; i < tam_max; i++) {
		temp[i] = vector[i];
	}

	tam_max = tam_max + redimension;

	delete[] vector;
	vector = temp;
	return;
}

template<class T>
void CVector<T>::insert(T valor) {
	if (contador == tam_max) {
		resize();
	}
	vector[contador] = valor;
	contador++;
	return;
}

int main() {
	CVector<int> vector;

	vector.insert(5);
	vector.insert(10);
}