#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<string> tasks;
    int choice;

    do {
        cout << "\n===== TO-DO LIST =====\n";
        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Delete Task\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            string task;

            cout << "Enter task: ";
            cin.ignore();
            getline(cin, task);

            tasks.push_back(task);

            cout << "Task added successfully!\n";
        }

        else if (choice == 2) {
            if (tasks.empty()) {
                cout << "No tasks available.\n";
            }
            else {
                cout << "\nYour Tasks:\n";

                for (int i = 0; i < tasks.size(); i++) {
                    cout << i + 1 << ". " << tasks[i] << endl;
                }
            }
        }

        else if (choice == 3) {
            int number;

            if (tasks.empty()) {
                cout << "No tasks to delete.\n";
            }
            else {
                cout << "Enter task number to delete: ";
                cin >> number;

                if (number >= 1 && number <= tasks.size()) {
                    tasks.erase(tasks.begin() + number - 1);
                    cout << "Task deleted successfully!\n";
                }
                else {
                    cout << "Invalid task number.\n";
                }
            }
        }

        else if (choice == 4) {
            cout << "Exiting To-Do List...\n";
        }

        else {
            cout << "Invalid choice!\n";
        }

    } while (choice != 4);

    return 0;
}