#include <iostream>
/// <sumary>
/// Вычисляет площадь треугильникоа по основанию и высоте
/// </sumary>
/// <param name = "base"> основание треугольник </param>
/// <param name = "height">высота треугольника </param>
/// <returns> площадь треугольника</returns>
/// <remarks> если основание или высота не положительные, возращает -1 </remarks>
double CalculateTriangleArea(double base, double height) {
	if (base <= 0 || height <= 0) {
		return -1;
	}
	return 0.5 * base * height;
}
int main() {
	setlocale(0, "");

	double area = CalculateTriangleArea(10.0, 5.0);
	std::cout << "Площадь треугольника: " << area << "кв.ед." << std::endl;

	
	double area2 = CalculateTriangleArea(8.0, 4.0);
	std::cout << "Площадь треугольника: " << area2 << "кв.ед." << std::endl;
	
	
	double invalidArea = CalculateTriangleArea(-5.0, 3.0);
	if (invalidArea == -1)
	{
		std::cout << "Ошибка: основание и высота должны быть больше нуля" << std::endl;
	}

	return 0;
}
