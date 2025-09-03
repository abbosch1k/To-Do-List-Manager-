#include <iostream>
#include <vector>
#include <string>

int main() {
    std::vector<std::string> tasks;
    int choice;
    std::string task;

    do {
        std::cout << "\n--- To-Do List Manager ---\n";
        std::cout << "1. Add Task\n";
        std::cout << "2. View Tasks\n";
        std::cout << "3. Delete Task\n";
        std::cout << "4. Exit\n";
        std::cout << "Enter your choice: ";
        std::cin >> choice;
        std::cin.ignore(); // Чтобы игнорировать символ новой строки после cin

        switch(choice) {
            case 1:
                std::cout << "Enter the task: ";
                std::getline(std::cin, task);
                tasks.push_back(task);
                std::cout << "Task added!\n";
                break;
            case 2:
                if(tasks.empty()) {
                    std::cout << "No tasks in the list.\n";
                } else {
                    std::cout << "\nYour Tasks:\n";
                    for(size_t i = 0; i < tasks.size(); ++i) {
                        std::cout << i+1 << ". " << tasks[i] << '\n';
                    }
                }
                break;
            case 3:
                if(tasks.empty()) {
                    std::cout << "No tasks to delete.\n";
                } else {
                    int taskNumber;
                    std::cout << "Enter the task number to delete: ";
                    std::cin >> taskNumber;
                    if(taskNumber > 0 && taskNumber <= static_cast<int>(tasks.size())) {
                        tasks.erase(tasks.begin() + taskNumber - 1);
                        std::cout << "Task deleted!\n";
                    } else {
                        std::cout << "Invalid task number.\n";