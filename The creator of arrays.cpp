#include <iostream>
#include <cstdlib>

double* create_array(int size);
void printArray(double* array, int size);

int main() {
	setlocale(LC_ALL, "RU");

	int size{};
	std::cout << "Введите размер массива: ";
	std::cin >> size;
	double* ptrArray{ create_array(size) };

	printArray(ptrArray, size);

	delete[] ptrArray;

	return EXIT_SUCCESS;
}

double* create_array(int size) {
	return new double[size] {};
}

void printArray(double* array, int size) {
	std::cout << "Массив: ";
	for (int elements{}; elements < size; ++elements) {
		std::cout << array[elements] << " ";
	}
	std::cout << std::endl;
}
