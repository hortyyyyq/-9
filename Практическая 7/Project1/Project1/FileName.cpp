#include <iostream>
#include <stdexcept>
#include <cmath>

struct Kinematics {
	// Расчет скорости : v= s / t
	static double velocity(double distance, double time) {
		if (time <= 0) {
			throw std::invalid_argument("Время должно быть положительным");
		}
		return distance / time;
	}

	// Расчет расстояния: s = v * t

	static double distance(double velocity, double time) {
		if (time < 0) {
			throw std::invalid_argument("Время не может быть отрицательным");
		}
		return velocity * time;
	}

	// Расчет времени t = s / v
	static double time(double distance, double velocity) {
		if (velocity == 0) {
			throw std::invalid_argument("Скорость не может быть нулевой");
		}
		if (distance < 0) {
			throw std::invalid_argument("Расстояние не может быть отрицательным");
		}
		return distance / velocity;
	}

	// Расчет ускорения: а = (v - u) / t
	static double acceleration(double initialVelocity, double finalVelocity, double time) {
		if (time <= 0) {
			throw std::invalid_argument("Время должно быть положительным");
		}
		return (finalVelocity - initialVelocity) / time;
	}
};

int main() {
	setlocale(0, "");

	try {
		std::cout << "Кинематические расчеты" << std::endl;

		//Тест скорости
		std::cout << "Скорость при s = 100м, t = 10c: " << Kinematics::velocity(100, 10) << "м/с" << std::endl;

		//Тест расстояния
		std::cout << "Расстояние при v = 5м/c, t = 10c : " << Kinematics::distance(5, 10) << " м" << std::endl;

		//Тест времени
		std::cout << "Время при s=50 м, v=5 м/c: " << Kinematics::time(50, 5) << " с" << std::endl;

		//Тест ускорения
		std::cout << "Ускорение при u=2 м/с, v=10 м/c, t=4 с:" << Kinematics::acceleration(2, 10, 4) << " м/c2" << std::endl;
	}
	catch (const std::exception& ex) {
		std::cerr << "Ошибка: " << ex.what() << std::endl;
	}

	return 0;
}
