#include <iostream>
#include <vector>
using namespace std;

class Task {
public:
    string description;
    bool completed;

    Task(string desc) {
        description = desc;
        completed = false;
    }
};

class TodoList {
private:
    vector<Task> tasks;

public:
    void addTask() {
        string desc;
        cin.ignore();
        cout << "Enter task description: ";
        getline(cin, desc);

        tasks.push_back(Task(desc));
        cout << "Task added successfully!\n";
    }

    void viewTasks() {
        if (tasks.empty()) {
            cout << "No tasks available.\n";
            return;
        }

        cout << "\n===== TO-DO LIST =====\n";
        for (int i = 0; i < tasks.size(); i++) {
            cout << i + 1 << ". "
                 << (tasks[i].completed ? "[Completed] " : "[Pending] ")
                 << tasks[i].description << endl;
        }
    }

    void markCompleted() {
        int index;

        if (tasks.empty()) {
            cout << "No tasks available.\n";
            return;
        }

        viewTasks();
        cout << "Enter task number to mark as completed: ";
        cin >> index;

        if (index >= 1 && index <= tasks.size()) {
            tasks[index - 1].completed = true;
            cout << "Task marked as completed.\n";
        } else {
            cout << "Invalid task number.\n";
        }
    }

    void deleteTask() {
        int index;

        if (tasks.empty()) {
            cout << "No tasks available.\n";
            return;
        }

        viewTasks();
        cout << "Enter task number to delete: ";
        cin >> index;

        if (index >= 1 && index <= tasks.size()) {
            tasks.erase(tasks.begin() + index - 1);
            cout << "Task deleted successfully.\n";
        } else {
            cout << "Invalid task number.\n";
        }
    }
};

int main() {
    TodoList todo;
    int choice;

    do {
        cout << "\n===== TO-DO LIST MENU =====\n";
        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Mark Task as Completed\n";
        cout << "4. Delete Task\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                todo.addTask();
                break;
            case 2:
                todo.viewTasks();
                break;
            case 3:
                todo.markCompleted();
                break;
            case 4:
                todo.deleteTask();
                break;
            case 5:
                cout << "Thank you for using the To-Do List App!\n";
                break;
            default:
                cout << "Invalid choice. Try again.\n";
        }

    } while (choice != 5);

    return 0;
}
