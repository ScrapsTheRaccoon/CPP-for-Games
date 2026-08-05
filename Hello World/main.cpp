#include <iostream>
//#include <string>
#include <limits>

int main()
{
	std::string name;
	int age;

	std::cout << "What is your name?\n";
	std::cin >> name;

	std::cout << "How old are you?\n";
	std::cin >> age;

	std::cout << "Hello, my name is " << name
		<< " and I am " << age
		<< " years old" << std::endl;

	return 0;
}