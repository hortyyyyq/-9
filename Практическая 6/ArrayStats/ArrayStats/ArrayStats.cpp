#include <iostream>
#include <cmath>

using namespace std;

class ArrayStats {
private:
	//данные (поля)
	int* array;
	int size;

public:
	//конструкторы
	ArrayStats() : array(nullptr),size(0){} //Конструкторы по умолчания
	ArrayStats(int arr[], int s)
	{
		//конструкторы с параметрами
		size = s;
		array = new int[size];
		for (int i = 0; i < size; i++) {
			array[i] = arr[i];
		}
	}

	// методы (действия со статической массива)
	void setArray(int arr[], int s)
	{
		if (array != nullptr) {
			delete[] array;
		}
		size = s;
		array = new int[size];
		for (int i = 0; i < size; i++) {
			array[i] = arr[i];
		}
		cout << "Массив установлен. Размер: " << size << endl;
	}
	// вычислить сумму всех элементов
	double getSum() {
		if (size == 0) {
			cout << "Масси пуст! Сначала установите массив." << endl;
			return 0;
		}
		double sum = 0;
		for (int i = 0; i < size; i++) {
			sum += array[i];
		}
		return sum;
	}
	// вычислите среднее арифмитическое
	double getAverage() {
		if (size == 0) {
			cout << "Массив пуст! Сначала установите массив." << endl;
			return 0;
	}
		double sum = getSum();
		double average = sum / size;
		return average;
	}
	// вычислить дисперсию
	double getVarince() {
		if (size == 0) {
			cout << "Массив пуст! Сначала установите массив." << endl;
			return 0;
		}
		double average = getAverage();
		double variance = 0;
		for (int i = 0; i < size; i++) {
			variance += (array[i] - average) * (array[i] - average);
		}
		variance /= size;
		return variance;
	}
	// метод для показа массива

	void showArray() {
		if (size == 0) {
			cout << "Массив пуст! Сначала установите массив." << endl;
			return;
		}
		cout << "Элементы массива: ";
		for (int i = 0; i < size; i++) {
			cout << array[i];
			if (i < size - 1) {
				cout << ", ";
			}
		}

		cout << endl;
	}
	// вспомогательный метод
	void showInfo() {
		cout << "Размеры массива: " << size << " элементов " << endl;
	}
	// геттеры - получения данных
	int getSize() { return size; }

	// декструктор
	~ArrayStats() {
		if (array != nullptr) {
			delete[] array;
		}
	}
};
int main() {
	setlocale(0, "");
	//Создание объектов разными конструкторами
	ArrayStats stats1; // конструктор по умолчанию
	int testArray[] = { 5, 2, 8, 1, 9, 3, 7, 4, 6 };
	ArrayStats stats2(testArray, 9); // конструктор с параметрами
	int anotherArray[] = { 10, 20, 30, 40, 50 };
	ArrayStats stats3(anotherArray, 5);

	// Использование методов
	cout << "Демонстрация работы класса СтатистикаМассива(ArrayStats)" << endl;
	cout << "\n1. Работа с первым массивом: " << endl;
	stats2.showInfo();
	stats2.showArray();

	cout << "\n2. Вычисление статистики первого массива: " << endl;
	cout << "Сумма всех элементов: " << stats2.getSum() << endl;
	cout << "Среднее арифмитическое: " << stats2.getAverage() << endl;
	cout << "Дисперсия: " << stats2.getVarince() << endl;


	cout << "\n3. Работа со вторым массивом: " << endl;
	stats3.showInfo();
	stats3.showArray();

	cout << "\n4. Вычисление статистики второго массива: " << endl;
	cout << "Сумма всех элементов: " << stats3.getSum() << endl;
	cout << "Среднее арифмитическое: " << stats3.getAverage() << endl;
	cout << "Дисперсия: " << stats3.getVarince() << endl;

	cout << "\n5. Создание пустого объекта: " << endl;
	stats1.showInfo();
	stats1.showArray();

	cout << "\n6. Уставнока массива в пустой объект: " << endl;
	int newArray[] = { 15, 25, 35, 45 };
	stats1.setArray(newArray, 4);
	stats1.showArray();

	cout << "\n7. Вычисление статистики нового массива:" << endl;
	cout << "Сумма всех элементов: " << stats1.getSum() << endl;
	cout << "Среднее арифметическое: " << stats1.getAverage() << endl;
	cout << "Дисперсия: " << stats1.getVarince() << endl;

	// Проверка геттеров
	cout << "\n8. Проверка геттеров:" << endl;
	cout << "Размер первого массива: " << stats2.getSize() << " элементов" << endl;

	cout << "\nПрограмма завершена. Нажмите Enter для выхода...";
	cin.get();
	return 0;
}

