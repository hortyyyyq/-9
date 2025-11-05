double CalculateTriangleArea(double base, double height) {
	if (base <= 0 || height <= 0) // n2 = 1 (логический переход - условие if)
	{
		return -1; // n1 = 1 (исполняемая строка)
	}
	return 0.5 * base * height; // n1 = 2 (исполняемая строка)
}
