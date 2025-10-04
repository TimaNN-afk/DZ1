#include <iostream>
#include <Windows.h>
#include <cmath>

void InputTask();		// Строка - 23 ( Выбор задания )
void IfTask(int task);	// Строка - 55 ( Функция которая выполняет в какую функцию зайти для нужного задания )
void Task1();			// Строка - 64 
void Task2();			// Строка - 137
void Task3();			// Строка - 322
void Exit();			// Строка - 416 ( Функция которая спрашивает, еще раз решать задания или закончить решать )

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	
	std::cout << "\t\t\t\t\tДобро пожаловать в данное домашнее задание" << std::endl;
	InputTask();

	return 0;
}

void InputTask()
{
	int task{};

	while (true)
	{
		std::cout << "Выберите пожалуйства задачу 1, 2, 3 введя соответсвующее значение: ";
		std::cin >> task;
		if (std::cin.fail())
		{
			std::cin.clear();
			std::cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
			std::cout << "Простите, но вы ввели строку, введите еще раз" << std::endl;
			system("pause");
			system("cls");
		}
		else if (task != 1 && task != 2 && task != 3)
		{
			std::cout << "Простите, но вы ввели неверное значение, введите еще раз" << std::endl;
			system("pause");
			system("cls");
		}
		else
		{
			system("pause");
			system("cls");
			IfTask(task);
			break;
		}
	}
}

void IfTask(int task)
{
	switch (task)
	{
	case 1: Task1(); break;
	case 2: Task2(); break;
	case 3: Task3(); break;
	}
}
void Task1()
{
	double distance{}, time{} , speed{};

	std::cout << "\tВычисление скорости с которой надо ехать до аерапорта ( скорость округляется до 2 чисел после нулей )" << std::endl;
	while (true)
	{
		std::cout << "Введите дистанцию до аерапорта( км ): ";
		std::cin >> distance;
		if (std::cin.fail())
		{
			std::cin.clear();
			std::cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
			std::cout << "Простите, но вы ввели строку, введите еще раз" << std::endl;
			system("pause");
			system("cls");
		}
		else if (distance < 0.0)
		{
			std::cout << "Простите, но дистанция не может быть отрицательной, введите еще раз" << std::endl;
			system("pause");
			system("cls");
		}
		else if (distance == 0.0)
		{
			std::cout << "Простите, но вы вряд ли уже находитесь в аерапорте, введите еще раз" << std::endl;
			system("pause");
			system("cls");
		}
		else
		{
			system("pause");
			system("cls");
			break;
		}
	}
	while (true)
	{
		std::cout << "Введите время за которое надо добраться до аерапорта: ";
		std::cin >> time;
		if (std::cin.fail())
		{
			std::cin.clear();
			std::cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
			std::cout << "Простите, но вы ввели строку, введите еще раз" << std::endl;
			system("pause");
			system("cls");
		}
		else if (time < 0.0)
		{
			std::cout << "Простите, но время не может быть отрицательным, введите еще раз" << std::endl;
			system("pause");
			system("cls");
		}
		else if (time == 0.0)
		{
			std::cout << "Простите, но если у вас уже не осталось времени, то вы опоздали, введите еще раз" << std::endl;
			system("pause");
			system("cls");
		}
		else
		{
			system("pause");
			system("cls");
			break;
		}
	}

	speed = distance / time;
	std::cout << "Скорость с которой вам надо добраться до аерапорта составляет " << std::ceil(speed * 100.0) / 100.0 << " км/ч ( округлено до 2 знаков после запятой )" << std::endl;

	Exit();
}
void Task2()
{
	double time[2][3]{}, hryvnia{};

	std::cout << "Вычисление кол-во гривен которые надо заплатить за поездку на самокате (округляется до 2 чисел после запятой - копиек)" << std::endl;
	while (true)
	{
		std::cout << "Введи начальные часы: ";
		std::cin >> time[0][0];
		if (std::cin.fail())
		{
			std::cin.clear();
			std::cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
			std::cout << "Простите, но вы ввели строку, введите еще раз" << std::endl;
			system("pause");
			system("cls");
		}
		else if (time[0][0] < 0.0 || time[0][0] > 23.0)
		{
			std::cout << "Простите, но такие часы невозможны, введите еще раз" << std::endl;
			system("pause");
			system("cls");
		}
		else
		{
			system("pause");
			system("cls");
			break;
		}
	}
	while (true)
	{
		std::cout << "Введи конечные часы: ";
		std::cin >> time[1][0];
		if (std::cin.fail())
		{
			std::cin.clear();
			std::cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
			std::cout << "Простите, но вы ввели строку, введите еще раз" << std::endl;
			system("pause");
			system("cls");
		}
		else if (time[1][0] < 0.0 || time[1][0] > 23.0)
		{
			std::cout << "Простите, но такие часы невозможны, введите еще раз" << std::endl;
			system("pause");
			system("cls");
		}
		else if (time[1][0] < time[0][0])
		{
			std::cout << "Простите, но вы не могли закончить позже чем начать, введите еще раз" << std::endl;
			system("pause");
			system("cls");
		}
		else
		{
			system("pause");
			system("cls");
			break;
		}
	}
	while (true)
	{
		std::cout << "Введи начальные минуты: ";
		std::cin >> time[0][1];
		if (std::cin.fail())
		{
			std::cin.clear();
			std::cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
			std::cout << "Простите, но вы ввели строку, введите еще раз" << std::endl;
			system("pause");
			system("cls");
		}
		else if (time[0][1] < 0.0 || time[0][1] > 59.0)
		{
			std::cout << "Простите, но такие минуты невозможны, введите еще раз" << std::endl;
			system("pause");
			system("cls");
		}
		else
		{
			system("pause");
			system("cls");
			break;
		}
	}
	while (true)
	{
		std::cout << "Введи конечные минуты: ";
		std::cin >> time[1][1];
		if (std::cin.fail())
		{
			std::cin.clear();
			std::cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
			std::cout << "Простите, но вы ввели строку, введите еще раз" << std::endl;
			system("pause");
			system("cls");
		}
		else if (time[1][1] < 0.0 || time[1][1] > 59.0)
		{
			std::cout << "Простите, но такие минуты невозможны, введите еще раз" << std::endl;
			system("pause");
			system("cls");
		}
		else if (time[1][0] == time[0][0] && time[1][1] < time[0][1])
		{
			std::cout << "Простите, но вы не могли закончить позже чем начать, введите еще раз" << std::endl;
			system("pause");
			system("cls");
		}
		else
		{
			system("pause");
			system("cls");
			break;
		}
	}
	while (true)
	{
		std::cout << "Введи начальные секунды: ";
		std::cin >> time[0][2];
		if (std::cin.fail())
		{
			std::cin.clear();
			std::cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
			std::cout << "Простите, но вы ввели строку, введите еще раз" << std::endl;
			system("pause");
			system("cls");
		}
		else if (time[0][2] < 0.0 || time[0][2] > 59.0)
		{
			std::cout << "Простите, но такие секунды невозможны, введите еще раз" << std::endl;
			system("pause");
			system("cls");
		}
		else
		{
			system("pause");
			system("cls");
			break;
		}
	}
	while (true)
	{
		std::cout << "Введи конечные секунды: ";
		std::cin >> time[1][2];
		if (std::cin.fail())
		{
			std::cin.clear();
			std::cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
			std::cout << "Простите, но вы ввели строку, введите еще раз" << std::endl;
			system("pause");
			system("cls");
		}
		else if (time[1][2] < 0.0 || time[1][2] > 59.0)
		{
			std::cout << "Простите, но такие секунды невозможны, введите еще раз" << std::endl;
			system("pause");
			system("cls");
		}
		else if (time[1][0] == time[0][0] && time[1][1] == time[0][1] && time[1][2] < time[0][2])
		{
			std::cout << "Простите, но вы не могли закончить позже чем начать, введите еще раз" << std::endl;
			system("pause");
			system("cls");
		}
		else if (time[1][0] == time[0][0] && time[1][1] == time[0][1] && time[1][2] == time[0][2])
		{
			std::cout << "Простите, но вы ОБЯЗАНЫ прокатиться хотя бы 1 секунду, введите еще раз" << std::endl;
			system("pause");
			system("cls");
		}
		else
		{
			system("pause");
			system("cls");
			break;
		}
	}

	hryvnia = ((time[1][0] - time[0][0]) * 60 + (time[1][1] - time[0][1]) + (1 / (60 / (time[1][2] - time[0][2])))) * 2;
	std::cout << "Цена поездки состовляет " << std::ceil(hryvnia * 100.0) / 100.0 << " гривен (округляется до 2 чисел после запятой - копиек)" << std::endl;

	Exit();
}
void Task3()
{
	const int size = 3;
	double distance{}, expenditure{}, cost[size]{};

	std::cout << "Вывод сравнительной таблице по бензину ( округление до 2 чисел после запятой - копейки)" << std::endl;
	while (true)
	{
		std::cout << "Введите расстояние( км ): ";
		std::cin >> distance;
		if (std::cin.fail())
		{
			std::cin.clear();
			std::cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
			std::cout << "Простите, но вы ввели строку, введите еще раз" << std::endl;
			system("pause");
			system("cls");
		}
		else if (distance <= 0.0)
		{
			std::cout << "Простите, но расстояние введено неверно, введите еще раз" << std::endl;
			system("pause");
			system("cls");
		}
		else
		{
			system("pause");
			system("cls");
			break;
		}
	}
	while (true)
	{
		std::cout << "Введите расход на 100 км ( л/100км ): ";
		std::cin >> expenditure;
		if (std::cin.fail())
		{
			std::cin.clear();
			std::cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
			std::cout << "Простите, но вы ввели строку, введите еще раз" << std::endl;
			system("pause");
			system("cls");
		}
		else if (expenditure <= 0.0)
		{
			std::cout << "Простите, но такой расход невозможен, введите еще раз" << std::endl;
			system("pause");
			system("cls");
		}
		else
		{
			system("pause");
			system("cls");
			break;
		}
	}
	for (int i = 0; i < size; i++)
	{
		while (true)
		{
			std::cout << "Введите цену " << i + 1 << " бензина( рубли ): ";
			std::cin >> cost[i];
			if (std::cin.fail())
			{
				std::cin.clear();
				std::cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
				std::cout << "Простите, но вы ввели строку, введите еще раз" << std::endl;
				system("pause");
				system("cls");
			}
			else if (cost[i] <= 0.0)
			{
				std::cout << "Простите, но такой цены не может быть, введите еще раз" << std::endl;
				system("pause");
				system("cls");
			}
			else
			{
				system("pause");
				system("cls");
				break;
			}
		}
	}
	std::cout << "Таблица цен на разные бензины чтобы проехать " << distance << " км" << std::endl;
	for (int i = 0; i < size; i++)
	{

		std::cout << "Используя бензин номер " << i + 1 << " выйдет " << std::ceil(((expenditure / 100 * distance) * cost[i]) * 100.0) / 100 << " рублей ( округление до 2 чисел после запятой - копейки)" << std::endl;
	}
	
	Exit();
}

void Exit()
{
	int exit{};
	system("pause");
	system("cls");
	std::cout << "Введите 0 если хотите выбрать снова задачу, другое - выйти: ";
	std::cin >> exit;
	if (exit != 0 || std::cin.fail())
	{
		std::cout << "Прощайте!" << std::endl << std::endl;
	}
	else
	{
		system("pause");
		system("cls");
		InputTask();
	}
}