#include <iostream>
using namespace std;
int main()
{
	int base = 0;
	int missingTasks = 0;

	std::cout << "Enter your base mark: ";
	std::cin >> base;

	std::cout << "Enter your missing tasks: ";
	std::cin >> missingTasks;

	int deduction = 8 * missingTasks;
	int adjusted = std::max(0, base - deduction);

	std::cout << "Deduction: " << deduction << "\n";
	std::cout << "Adjusted mark: " << adjusted << "\n";

	std::cout << "Result: ";

	if (adjusted < 50) {
		std::cout << "Below minimum\n";
	}
	else if (adjusted >= 75 && missingTasks == 0) {
		std::cout << "High result without missing tasks\n";
	}
	else {
		std::cout << "Minimum reached\n";
	}

		return 0;
}
