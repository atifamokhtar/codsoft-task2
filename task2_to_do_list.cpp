#include <iostream>
#include <string>
using namespace std;

const int MAX = 100; // maximum number of tasks

string tasks[MAX];
bool completed[MAX];
int taskCount = 0;

// Add a new task
void addTask() {
    if (taskCount >= MAX) {
        cout << "Task list is full.\n";
        return;
    }
    cout << "Enter task: ";
    cin.ignore(); // clear buffer
    getline(cin, tasks[taskCount]);
    completed[taskCount] = false;
    taskCount++;
    cout << "Task added!\n";
}

// View tasks with their status
void viewTasks() {
    if (taskCount == 0) {
        cout << "No tasks added yet.\n";
        return;
    }
    cout << "\n--- Task List ---\n";
    for (int i = 0; i < taskCount; i++) {
        cout << i + 1 << ". " << tasks[i];
        if (completed[i]) {
            cout << " [Completed]";
        } else {
            cout << " [Not Completed]";
        }
        cout << endl;
    }
}

// Mark task as completed
void markCompleted() {
    viewTasks();
    if (taskCount == 0) return;

    int num;
    cout << "Enter task number to mark as completed: ";
    cin >> num;

    if (num < 1 || num > taskCount) {
        cout << "Invalid number.\n";
    } else {
        completed[num - 1] = true;
        cout << "Task marked as completed.\n";
    }
}

// Remove a task
void removeTask() {
    viewTasks();
    if (taskCount == 0) return;

    int num;
    cout << "Enter task number to remove: ";
    cin >> num;

    if (num < 1 || num > taskCount) {
        cout << "Invalid number.\n";
        return;
    }

    for (int i = num - 1; i < taskCount - 1; i++) {
        tasks[i] = tasks[i + 1];
        completed[i] = completed[i + 1];
    }

    taskCount--;
    cout << "Task removed.\n";
}

// Main menu
int main() {
    int choice;

    do {
        cout << "\n====== SIMPLE TO-DO LIST ======\n";
        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Mark Task as Completed\n";
        cout << "4. Remove Task\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            addTask();
        } else if (choice == 2) {
            viewTasks();
        } else if (choice == 3) {
            markCompleted();
        } else if (choice == 4) {
            removeTask();
        } else if (choice == 5) {
            cout << "Goodbye!\n";
        } else {
            cout << "Invalid choice. Try again.\n";
        }

    } while (choice != 5);

    return 0;
}