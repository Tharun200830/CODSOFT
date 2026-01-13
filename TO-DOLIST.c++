#include <iostream>
#include <string>
using namespace std;
string tasks[100];
bool completed[100];
int taskCount = 0;
void addTask()
{
    if (taskCount >= 100)
    {
        cout << "Task list is full!\n";
        return;
    }
    cout << "Enter task: ";
    cin.ignore();
    getline(cin, tasks[taskCount]);
    completed[taskCount] = false;
    taskCount++;
    cout << "Task added successfully.\n";
}
void viewTasks()
{
    if (taskCount == 0)
    {
        cout << "No tasks available.\n";
        return;
    }

    cout << "\nTo-Do List:\n";
    for (int i = 0; i < taskCount; i++)
    {
        cout << i + 1 << ". " << tasks[i];
        if (completed[i])
            cout << " [Completed]";
        else
            cout << " [Pending]";
        cout << endl;
    }
}
void markCompleted()
{
    int num;
    viewTasks();
    cout << "Enter task number to mark as completed: ";
    cin >> num;

    if (num < 1 || num > taskCount)
    {
        cout << "Invalid task number.\n";
        return;
    }

    completed[num - 1] = true;
    cout << "Task marked as completed.\n";
}
void removeTask()
{
    int num;
    viewTasks();
    cout << "Enter task number to remove: ";
    cin >> num;
    if (num < 1 || num > taskCount)
    {
        cout << "Invalid task number.\n";
        return;
    }
    for (int i = num - 1; i < taskCount - 1; i++)
    {
        tasks[i] = tasks[i + 1];
        completed[i] = completed[i + 1];
    }
    taskCount--;
    cout << "Task removed successfully.\n";
}
int main()
{
    int choice;

    do
    {
        cout << "\n--- TO-DO LIST MENU ---\n";
        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Mark Task as Completed\n";
        cout << "4. Remove Task\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            addTask();
            break;
        case 2:
            viewTasks();
            break;
        case 3:
            markCompleted();
            break;
        case 4:
            removeTask();
            break;
        case 5:
            cout << "Exiting program\n";
            break;
        default:
            cout << "Invalid choice.\n";
        }
    } while (choice != 5);
    return 0;
}