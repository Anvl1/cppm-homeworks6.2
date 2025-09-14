#include <iostream>
#include "Counter.h"
#include <Windows.h>

int main() 
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "Russian");

    int initialValue;
    char command;
    Counter counter;

    std::cout << "Вы хотите указать начальное значение счётчика? Введите да или нет: ";
    std::string response;
    std::cin >> response;

    if (response == "да") 
    {
        std::cout << "Введите начальное значение счётчика: ";
        std::cin >> initialValue;
        counter = Counter(initialValue);
    }

    while (true) 
    {
        std::cout << "Введите команду ('+', '-', '=' или 'x'): ";
        std::cin >> command;

        if (command == '+') 
        {
            counter.increment();
        }
        else if (command == '-') 
        {
            counter.decrement();
        }
        else if (command == '=') 
        {
            std::cout << counter.getValue() << std::endl;
        }
        else if (command == 'x') 
        {
            std::cout << "До свидания!" << std::endl;
            break;
        }
        else 
        {
            std::cout << "Неверная команда. Попробуйте снова." << std::endl;
        }
    }

    return 0;
}