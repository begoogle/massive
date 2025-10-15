#include <iostream>
#include <Windows.h>

void TaskOne()
{
	const int size = 5;
	int mass[size];
	mass[0] = rand() % 11;

	int max = mass[0], min = mass[0];

	std::cout << mass[0] << " ";

	for (int i = 1; i < 5; i++)
	{
		mass[i] = rand() % 11;

		std::cout << mass[i] << " ";

		if (mass[i] > max)
		{
			max = mass[i];
		}
		else if (mass[i] < min)
		{
			min = mass[i];
		}
	}

	std::cout << "\n";
	std::cout << "Максимальное число массива: " << max << "\n";
	std::cout << "Минимальное число массива: " << min;
	std::cout << "\n";
}

void TaskTwo()
{
	const int size = 10;
	int mass[size];
	int rang;
	int num;
	int sum = 0;

	std::cout << "Введите диапазон чисел от 0 до: ";
	std::cin >> rang;

	for (int i = 0; i < 10; i++)
	{
		mass[i] = rand() % rang;
		std::cout << mass[i] << " ";
	}

	std::cout << "\n";

	while (true)
	{
		std::cout << "Введите число от 0 до " << rang << ": ";
		std::cin >> num;

		if (num > rang || num < 0)
		{
			std::cout << "Введено число вне диапазона!\n";
		}
		else
		{
			break;
		}
	}



	for (int i = 0; i < 10; i++)
	{
		if (mass[i] < num)
		{
			sum += mass[i];
		}
	}

	std::cout << "Сумма всех чисел в диапазоне меньше " << num << ": " << sum;
	std::cout << "\n";
}

void TaskTree()
{
	int mont[12];
	int firstmont, lastmont;

	for (int i = 0; i < 12; i++)
	{
		std::cout << "Введите прибыль за " << i + 1 << " месяц: ";
		std::cin >> mont[i];

	}

	int max = mont[0], min = mont[0];

	std::cout << "\n";
	std::cout << "Введите диапазон...\n";

	while (true)
	{
		std::cout << "От: ";
		std::cin >> firstmont;

		if (firstmont < 1 || firstmont > 12)
		{
			std::cout << "Введено число вне диапазона!\n";
		}
		else
		{
			break;
		}
	}

	while (true)
	{
		std::cout << "До: ";
		std::cin >> lastmont;

		if (lastmont < 1 || lastmont > 12)
		{
			std::cout << "Введено число вне диапазона!\n";
		}
		else if (lastmont < firstmont)
		{
			std::cout << "Конец не может быть меньше начала!\n";
		}
		else
		{
			break;
		}
	}

	for (int i = firstmont; i < lastmont; i++)
	{
		if (max < mont[i])
		{
			max = mont[i];
		}
		else if (min > mont[i])
		{
			min = mont[i];
		}
	}

	std::cout << "Максимальная прибыль: " << max << "\n";
	std::cout << "Мнимальная прибыль: " << min;
	std::cout << "\n";
}

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	srand(time(NULL));

	while (true)
	{
		int num;
		std::cout << "Выберите задание...\n1) Минимум и максимум\n2) Диапазон\n3) Прибыль\nВведите 0 для завершения задания...\n>> ";
		std::cin >> num;

		if (num == 1)
		{
			TaskOne();
		}
		else if (num == 2)
		{
			TaskTwo();
		}
		else if (num == 3)
		{
			TaskTree();
		}
		else if (num == 0)
		{
			break;
		}
	}

	return 0;
}