
#include <iostream>

int main()
{
	char op;
	double num1, num2, result;

	std::cout << 
		"Enter operator (+, -, *, /): \n";
	std::cin >> op;

	std::cout << "Enter #1 \n";
	std::cin >> num1;

	std::cout << "Enter #2 \n";
	std::cin >> num2;

	switch (op)
	{
	case '+':
		result = num1 + num2;
		std::cout << "result: " << result << '\n';
		break;
	case '-':
		result = num1 - num2;
		std::cout << "result: " << result << '\n';
		break;

	case '*':
		result = num1 * num2;
		std::cout << "result: " << result << '\n';
		break;
	case '/':
		result = num1 / num2;
		std::cout << "result: " << result << '\n';
		break;
	default:
		std::cout << "Invalid operator \n";
		break;
	}

	return 0;
}
