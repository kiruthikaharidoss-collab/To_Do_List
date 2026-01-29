#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<string> tasks;
    vector<bool> completed;
    int choice;

    do {
        cout << "\n--- TO DO LIST ---\n";
        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Mark Task as Completed\n";
        cout << "4. Delete Task\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            string task;
            cout << "Enter task: ";
            cin.ignore();
            getline(cin, task);
            tasks.push_back(task);
            completed.push_back(false);
            cout << "Task added!\n";
        }

        else if (choice == 2) {
            if (tasks.empty()) {
                cout << "No tasks available.\n";
            } else {
                for (int i = 0; i < tasks.size(); i++) {
                    cout << i + 1 << ". " << tasks[i]
                         << " [" << (completed[i] ? "Completed" : "Pending") << "]\n";
                }
            }
        }

        else if (choice == 3) {
            int num;
            cout << "Enter task number: ";
            cin >> num;
            completed[num - 1] = true;
            cout << "Task marked as completed!\n";
        }

        else if (choice == 4) {
            int num;
            cout << "Enter task number to delete: ";
            cin >> num;
            tasks.erase(tasks.begin() + num - 1);
            completed.erase(completed.begin() + num - 1);
            cout << "Task deleted!\n";
        }

    } while (choice != 5);

    return 0;
}

