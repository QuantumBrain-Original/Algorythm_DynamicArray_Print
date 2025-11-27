#include <iostream>
#include <Windows.h>

void print_dynamic_array(int* arr, int logical_size, int actual_size)
{
	for (int i = 0; i < actual_size; i++)
	{
		if (i < logical_size)
			std::cout << arr[i] << " ";
		else
			std::cout << "_ ";
	}
}

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	setlocale(LC_ALL, "Russian");

	int actual_size = 0, logical_size = 0;

	std::cout << "Введите фактический размер массива: ";
	std::cin >> actual_size;

	while (true)
	{
		std::cout << "Введите логический размер массива: ";
		std::cin >> logical_size;

		if (logical_size > actual_size)
			std::cout << "Ошибка! Логический размер массива не может превышать фактический!" << std::endl;
		else
			break;
	}

	int* arr = new int[actual_size];

	for (int i = 0; i < logical_size; i++)
	{
		std::cout << "Введите arr[" << i << "]: ";
		std::cin >> arr[i];
	}

	std::cout << "Динамический массив: ";
	print_dynamic_array(arr, logical_size, actual_size);

	delete[] arr;
}
