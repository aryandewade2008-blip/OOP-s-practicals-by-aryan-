
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

// Function to add employee details
void addEmployee()
{
    string id, name, department, designation;

    cout << "\nEnter employee ID: ";
    getline(cin, id);

    cout << "Enter full name: ";
    getline(cin, name);

    cout << "Enter department: ";
    getline(cin, department);

    cout << "Enter designation: ";
    getline(cin, designation);

    ofstream file("employee_details.txt", ios::app);

    if (!file)
    {
        cout << "Could not open the file for writing.\n";
        return;
    }

    file << id << " | " << name << " | "
         << department << " | " << designation << '\n';

    file.close();

    if (file)
        cout << "\nEmployee record saved successfully!\n";
    else
        cout << "\nCould not save the record.\n";
}

// Function to display employee details
void displayEmployees()
{
    ifstream file("employee_details.txt");

    if (!file)
    {
        cout << "\nCould not open the employee file. Add a record first.\n";
        return;
    }

    string line;

    cout << "\n------ Employee Details ------\n";

    bool found = false;

    while (getline(file, line))
    {
        cout << line << endl;
        found = true;
    }

    if (!found)
        cout << "No employee records found.\n";

    file.close();
}

// Main function
int main()
{
    int choice;

    do
    {
        cout << "\n===== Employee Management System =====\n";
        cout << "1. Add Employee\n";
        cout << "2. Display Employees\n";
        cout << "3. Exit\n";

        cout << "Enter your choice: ";

        if (!(cin >> choice))
        {
            cout << "Invalid input. Please enter a number.\n";
            return 0;
        }

        cin.ignore(10000, '\n');

        switch (choice)
        {
            case 1:
                addEmployee();
                break;

            case 2:
                displayEmployees();
                break;

            case 3:
                cout << "\nExiting the program. Thank you!\n";
                break;

            default:
                cout << "\nInvalid choice. Please try again.\n";
        }

    } while (choice != 3);

    return 0;
}
