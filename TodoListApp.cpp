#include <iostream>
#include <vector>
#include <string>
#include <fstream>

void saveToFile(const std::vector<std::string>& todos) {
	std::ofstream file("todos.txt");
	for (const auto& task : todos) {
		file << task << std::endl;
	}
	file.close();
}

void loadFromFile(std::vector<std::string>& todos) {
	std::ifstream file("todos.txt");
	std::string task;
	todos.clear();

	while (std::getline(file, task)) {
		if (!task.empty()) {
			todos.push_back(task);
		}
	}
	file.close();
}

int main() {
	std::vector<std::string> todos;
	int choice;

	loadFromFile(todos);

	std::cout << "=== TODO LIST APP ===\n";
	std::cout << "Task saved to 'todos.txt' file\n";

	do {
		std::cout << "\n1. Add Todo\n";
		std::cout << "2. View Todos\n";
		std::cout << "3. Save & Exit\n";
		std::cout << "Choice: ";
		std::cin >> choice;

		if (choice == 1) {
			std::string task;
			std::cout << "Enter task: ";
			std::cin.ignore();
			std::getline(std::cin, task);
			todos.push_back(task);
			std::cout << "Task added!\n";
		}
		else if (choice == 2) {
			std::cout << "\n--- YOUR TODOS ---\n";
			if (todos.empty()) {
				std::cout << "No todos yet!\n";
			}
			else {
				for (int i = 0; i < todos.size(); i++) {
					std::cout << i + 1 << ". " << todos[i] << std::endl;
				}
			}
		}

	} while (choice != 3);

	saveToFile(todos);
	std::cout << "Saved to file. Goodbte!\n";

	return 0;
}