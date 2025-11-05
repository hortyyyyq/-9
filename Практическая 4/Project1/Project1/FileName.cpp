#include <iostream>
#include <fstream>
#include <string>
using namespace std;
//Функция для установки цвета консоли
void SetConsoleColor(const string& color) {
	if (color == "red")
	{
		system("color 4F"); // красный фон
	}
	else if (color == "blue") {
		system("color 1F"); // cиний фон
	}
	else if (color == "green") {
		system("color 2F"); // зеленый фон
	}
	else
	{
		system("color 0F"); // по умолчанию черный фон
	}
}
int main() {
	setlocale(0, "");
	string favoriteWord;
	string consoleColor;

	ifstream fin("settings.txt");
	if (fin.is_open())
	{
		// читаем сохраненные данные из файла
		fin >> favoriteWord >> consoleColor;
		fin.close();

		// устанавливаем цвет и выводим сохранненые данные
		SetConsoleColor(consoleColor);
		cout << "Сохраненное любимое слово: " << favoriteWord << endl;
		cout << "Цвет консоли: " << consoleColor << endl;
		char choice;
		cout << "Хотите изменить данные? (y/n) : ";
		cin >> choice;
		if (choice == 'y' || choice == 'Y' );
		{
			cout << "Введите новое любимое слово: ";
			cin >> favoriteWord;
			cout << "Введите цвет консоли (red, blue , green) : ";
			cin >> consoleColor;
			ofstream
				fout("settings.txt");
			fout << favoriteWord << " " << consoleColor;
			fout.close();

			cout << "Данные обновлены! " << endl;
		}
	}
	else {
		// файла нет- вводим новые данные
		cout << "Введите любимое слово: ";
		cin >> favoriteWord;
		cout << "Введите цвет консоли (red, blue, green): ";
		cin >> consoleColor;

		ofstream
			fout("settings.txt");
		fout << favoriteWord << " " << consoleColor;
		fout.close();

		SetConsoleColor(consoleColor);
		cout << "Данные сохранены!" << endl;
		cout << "Любимое слово: " << favoriteWord << endl;
	}

	return 0;
}
