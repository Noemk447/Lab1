#include <iostream>
int main()
{
	int base = 0;
	int missingTasks = 0;

	std::cout << "Enter your base mark: ";
	if (!(std::cin >> base)) {
		std::cerr << "Error: base mark must be an integer.\n";
		return 1;
	}
	if (base < 0 || base > 100) {
		std::cerr << "Error: base mark must be between 0 and 100.\n";
		return 1;
	}

	std::cout << "Enter your missing tasks: ";
	if (!(std::cin >> missingTasks)) {
		std::cerr << "Error: missing tasks must be an integer.\n";
		return 1;
	}
	if (missingTasks < 0 || missingTasks > 4) {
		std::cerr << "Error: missing tasks must be between 0 and 4.\n";
		return 1;
	}

	int deduction = 8 * missingTasks;
	int adjusted = 0;
	if (base >= deduction) {
		adjusted = base - deduction;
	}
	else {
		adjusted = 0;
	}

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