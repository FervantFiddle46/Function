#include <iostream>
#include <windows.h>

bool isSpecialYear(int year)
{
	bool res = false;
	if ((year + 1) % 4 == 0)
		res = true;
	if ((year + 1) % 100 == 0)
		res = false;
	if ((year + 1) % 400 == 0)
		res = true;
	return res;
}

void Date(int yOne, int mOne, int dOne, int yTwo, int mTwo, int dTwo)
{
	int countOne = dOne;
	int countTwo = dTwo;
	int result = 0;
	int tYOne = yOne;
	int tYTwo = yOne;

	if (yOne > yTwo)
	{
		while (yOne != yTwo)
		{
			if (isSpecialYear(yOne) == true)
			{
				result += 366;
			}
			else
			{
				result += 365;
			}
			yTwo ++;

		}
	}
	else if (yOne < yTwo)
	{
		while (yOne != yTwo)
		{
			if (isSpecialYear(yOne) == true)
			{
				result += 366;
			}
			else
			{
				result += 365;
			}
			yOne --;
		}
	}
	else
	{
		result += 0;
	}

	const int mounth[] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };

	if (mOne > mTwo)
	{
		for (int i = 1; i != mOne; ++i) 
		{
			result += mounth[i];
		}
	}
	else if (mOne < mTwo)
	{
		for (int i = 0; i != mTwo; ++i) 
		{
			result += mounth[i];
		}
	}


	if (dOne > dTwo)
	{
		result += (dOne - dTwo);
	}
	else if (dOne < dTwo)
	{
		result += (dTwo - dOne);
	}
	else
	{
		result += 0;
	}

	std::cout << "Разница между датами в днях: " << result;



}

double Sum(double arr[], int size)
{
	if (size == 0)
	{
		return 0;
	}

	double result = 0.0;
	for (int i = 0; i < size; ++i) 
	{
		result += arr[i];
	}
	return result / size;
}

void IsNumber(int arr[], int size)
{
	int pos = 0, neg = 0, zero = 0;

	for (int i = 0; i < size; ++i) {
		if (arr[i] > 0) {
			pos++;
		}
		else if (arr[i] == 0) {
			zero++;
		}
		else {
			neg++;
		}
	}

	std::cout << "Положительные числа: " << pos << "\n";
	std::cout << "Негативные числа: " << neg << "\n";
	std::cout << "Нулевые числа: " << zero << "\n";
}

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	Date(2026, 12, 24, 2012, 3, 5);

	const int size = 5;
	double numbers[size] = { 1.2, 2, 3, 4, 5 };
	int num[size] = { -1, -2, 3, 4, 0 };


	std::cout << "\n\nСреднее арифметическое: " << Sum(numbers, size) << "\n\n";
	IsNumber(num, size);
	std::cout << "\n\n\n\n\n";
	system("pause");
	return 0;
}