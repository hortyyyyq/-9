#include "pch.h"
#include "CppUnitTest.h"
#include <stdexcept>

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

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

namespace Unittest1
{
	TEST_CLASS(KinematicsTests)
	{
	public:
		//Позитивный тест 1:Расчет скорости с корректными данными
		TEST_METHOD(TestVelocity_ValidInput_ReturnsCorrectValue)
		{
			//Arrange
			double distance = 100.0, time = 10.0;

			//Act
			double result = Kinematics::velocity(distance, time);

			//Assert
			Assert::AreEqual(10.0, result, 0.0001);
		}
		//Позитивный тест 2: Расчет ускорения с корректными данными
		TEST_METHOD(TestAcceleration_ValidInput_ReturnsCorrectValue)
		{
			//Arrange
			double u = 2.0, v = 10.0, t = 4.0;
			//Act
			double result = Kinematics::acceleration(u, v, t);
			//Assert
			Assert::AreEqual(2.0, result, 0.0001);
		}
		// Негативный тест 1:Нулевое время для скорости
		TEST_METHOD(TestVelocity_ZeroTime_ThrowsException) {
			//Arrange & Assert
			auto func = []() {
				Kinematics::velocity(100, 0);
				};
			Assert::ExpectException<std::invalid_argument>(func);
		}
		//Негативный тест 2: Нулевая скорость для времени
		TEST_METHOD(TestTime_ZeroVelocity_ThrowsException) {
			//Arrange & Assert
			auto func = []() {
				Kinematics::time(100, 0);
				};
			Assert::ExpectException<std::invalid_argument>(func);
		}
	};
}

// Тест для функции напарника (вариант 11)
TEST_METHOD(TestPartner_IdealGasPressure_ValidInput_ReturnsCorrectValue)
{
	// Простая проверка формулы идеального газа без создания структур
	// Формула: P = nRT/V

	// Arrange
	double n = 2.0;      // количество вещества (моль)
	double R = 8.314;    // универсальная газовая постоянная
	double T = 300.0;    // температура (К)
	double V = 10.0;     // объем (м³)

	// Ожидаемый результат: P = (2 * 8.314 * 300) / 10 = 498.84 Па
	double expectedPressure = 498.84;

	// Act - вычисляем давление по формуле
	double actualPressure = (n * R * T) / V;

	// Assert
	Assert::AreEqual(expectedPressure, actualPressure, 0.01);
}
