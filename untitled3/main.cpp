#include <bits/stdc++.h>
using namespace std;

enum Status { planning, inprogress, done };

struct task {
    string description;
    string title;
    string date;
    string category;
    bool isDone = false;
    Status status;
};

void showmenu() {
    cout << "\n-------------- Welcome -------------\n";
    cout << "1 - Add Task"<<endl;
    cout << "2 - Delete Task"<<endl;
    cout << "3 - Update Task"<<endl;
    cout << "4 - Show Tasks"<<endl;
    cout << "5 - Exit"<<endl;
}

void showTask(const task &t, int num) {
    cout << "\nTask #" << num << ": " << t.title << endl;
    cout << "Description: " << t.description << endl;
    cout << "Category: " << t.category << endl;
    cout << "Date: " << t.date << endl;
    cout << "Status: ";
    if (t.status == planning) cout << "Planning";
    else if (t.status == inprogress) cout << "In Progress";
    else cout << "Done";
    cout << "\n-----------------------------------\n";
}

void showTaskList(const vector<task> &tasks) {
    if (tasks.empty()) cout << "No tasks yet!\n";
    else
        for (int i = 0; i < tasks.size(); i++)
            showTask(tasks[i], i + 1);
}

task addTask() {
    task mytask;
    cout << "Enter the task title: ";
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    getline(cin, mytask.title);

    cout << "Enter the description: ";
    getline(cin, mytask.description);

    cout << "Enter the date: ";
    getline(cin, mytask.date);

    cout << "Enter the category: ";
    getline(cin, mytask.category);

    cout << "Choose task status:\n1 - Planning\n2 - In Progress\n3 - Done\n";
    int choice;
    cin >> choice;

    Status st[3] = {planning, inprogress, done};
    mytask.status = st[choice - 1];
    cout << "Task added successfully!\n";
    return mytask;
}

void deleteTask(vector<task> &tasks) {
    if (tasks.empty()) {
        cout << "No tasks to delete!\n";
        return;
    }
    int choice;
    cout << "Enter task number to delete: ";
    cin >> choice;
    if (choice < 1 || choice > tasks.size()) {
        cout << "Invalid number!\n";
        return;
    }
    tasks.erase(tasks.begin() + choice - 1);
    cout << "Deleted successfully!\n";
}
void updateTask(vector<task> &tasks) {
    if (tasks.empty()) {
        cout << "No task to update!\n";
        return;
    }
    cout << "Which task do you want to update?\n";
    for (int i = 0; i < tasks.size(); i++)
    {cout << i+1 << "-" << tasks[i].title <<endl;}

    int choice;
    cout << "Enter task number"<<endl;
    cin >> choice;
    if (choice < 1 || choice > tasks.size()) {
        cout << "Invalid number!\n";
        return;
    }
    task &t = tasks[choice-1];
    int option;
    cout << "What do you want to update?\n";
    cout << "1 - Title"<<endl;
    cout << "2 - Description"<<endl;
    cout << "3 - Category"<<endl;
    cout << "4 - Status"<<endl;
    cout << "5 - Enter your choice"<<endl;
    cin >> option;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    switch (option) {
        case 1: cout << "Enter new title"<<endl;
            getline(cin,t.title);break;
        case 2: cout << "Enter new description"<<endl;
            getline(cin,t.description);break;
        case 3: cout << "Enter new date";
            getline(cin,t.date);break;
        case 4: cout << "Enter new category"<<endl;
            getline(cin,t.category);break;
        case 5: {
            cout << "Choose new status:\n1 - Planning\n2 - In progress\n3 - Done\n";
            int stChoice;
            cin >> stChoice;
            Status st[3] = {planning, inprogress, done};
            t.status = st[choice - 1];
            break;
        }
        default: cout << "Invalid option\n";}
    cout << "Task updated successfully"<<endl;
}
int main() {
    vector<task> tasks;
    int option;

    while (true) {
        showmenu();
        cout << "Enter your option: \n";
        cin >> option;

        switch (option) {
            case 1: tasks.push_back(addTask()); break;
            case 2: deleteTask(tasks); break;
            case 3: updateTask(tasks);break;
            case 4: showTaskList(tasks); break;
            case 5: cout << "Goodbye!\n"; return 0;
            default: cout << "Invalid choice!\nEnter a valid number";
        }
    }
}