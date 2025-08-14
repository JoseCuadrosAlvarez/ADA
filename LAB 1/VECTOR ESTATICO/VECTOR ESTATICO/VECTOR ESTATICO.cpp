#include <iostream>

int contador = 0;

void insert(int vector[], int valor) {
	if (contador < 100) {
		vector[contador] = valor;
		std::cout << vector[contador] << std::endl;
		contador++;
		return;
	}
	std::cout << "Vector lleno" << std::endl;
	return;
};

int main() {
	int vector[100];
	insert(vector, 5);
	insert(vector, 10);

}