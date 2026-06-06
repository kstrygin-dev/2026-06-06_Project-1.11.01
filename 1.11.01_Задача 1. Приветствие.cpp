#include<iostream>
#include <windows.h>
#include <string>


int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);


	std::string name{};
	std::string lastname{};

	std::cout << "¬ведите им€: " << std::endl;
	std::getline(std::cin >> std::ws, name);

	std::cout << "¬ведите фамилию: " << std::endl;
	std::getline(std::cin >> std::ws, lastname);


	std::cout << "«дравствуйте, " + name + ' ' + lastname + "!" << std::endl;


	return EXIT_SUCCESS;
}