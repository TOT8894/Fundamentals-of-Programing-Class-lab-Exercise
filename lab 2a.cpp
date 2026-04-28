#include <iostream>
#include <iomanip>
using namespace std;

// ===================== PROGRAM 1: EMPLOYEE =====================
struct Employee
{
    int id;
    string name;
    string educationLevel;
    float salary, netSalary;
};

Employee calculateNetSalary(Employee emp)
{
    float taxRate = 0;
    float pension = 0.07 * emp.salary;

    if (emp.salary >= 5000 && emp.salary < 10000)
        taxRate = 0.10;
    else if (emp.salary < 15000)
        taxRate = 0.15;
    else if (emp.salary < 20000)
        taxRate = 0.20;
    else if (emp.salary < 25000)
        taxRate = 0.25;
    else if (emp.salary >= 25000)
        taxRate = 0.30;

    float incomeTax = taxRate * emp.salary;
    emp.netSalary = emp.salary - incomeTax - pension;

    return emp;
}

void runEmployeeProgram()
{
    const int n = 3;
    Employee emp[n];

    for (int i = 0; i < n; i++)
    {
        cout << "\nEmployee " << i + 1 << endl;

        cout << "ID: ";
        cin >> emp[i].id;

        cout << "Name: ";
        cin.ignore();
        getline(cin, emp[i].name);

        cout << "Education: ";
        getline(cin, emp[i].educationLevel);

        cout << "Salary: ";
        cin >> emp[i].salary;

        emp[i] = calculateNetSalary(emp[i]);
    }

    cout << "\n--- Employee Records ---\n";
    cout << left << setw(5) << "ID"
         << setw(15) << "Name"
         << setw(15) << "Education"
         << setw(10) << "Salary"
         << setw(10) << "Net" << endl;

    for (int i = 0; i < n; i++)
    {
        cout << left << setw(5) << emp[i].id
             << setw(15) << emp[i].name
             << setw(15) << emp[i].educationLevel
             << setw(10) << emp[i].salary
             << setw(10) << emp[i].netSalary << endl;
    }
}

// ===================== PROGRAM 2: STUDENT =====================
struct Date
{
    int day, month, year;
};

struct Student
{
    int rollNo;
    string name;
    float marks[5];
    Date dob;
    float average;
};

void runStudentProgram()
{
    const int n = 3;
    Student s[n];

    for (int i = 0; i < n; i++)
    {
        cout << "\nStudent " << i + 1 << endl;

        cout << "Roll No: ";
        cin >> s[i].rollNo;

        cout << "Name: ";
        cin.ignore();
        getline(cin, s[i].name);

        float sum = 0;
        cout << "Enter 5 marks:\n";
        for (int j = 0; j < 5; j++)
        {
            cin >> s[i].marks[j];
            sum += s[i].marks[j];
        }

        s[i].average = sum / 5;

        cout << "Enter DOB (DD MM YYYY): ";
        cin >> s[i].dob.day >> s[i].dob.month >> s[i].dob.year;
    }

    cout << "\n--- Student Records ---\n";
    cout << left << setw(8) << "Roll"
         << setw(15) << "Name"
         << setw(12) << "DOB"
         << setw(10) << "Avg" << endl;

    for (int i = 0; i < n; i++)
    {
        cout << left << setw(8) << s[i].rollNo
             << setw(15) << s[i].name
             << to_string(s[i].dob.day) + "/" +
                    to_string(s[i].dob.month) + "/" +
                    to_string(s[i].dob.year)
             << setw(10) << s[i].average << endl;
    }

    cout << "\n--- Students with Avg < 50 ---\n";
    for (int i = 0; i < n; i++)
    {
        if (s[i].average < 50)
        {
            cout << s[i].name << " (Avg: " << s[i].average << ")\n";
        }
    }
}

// ===================== PROGRAM 3: AREA =====================
struct Area
{
    float width, height;

    void setDimention(float w, float h)
    {
        width = w;
        height = h;
    }

    float getArea()
    {
        return width * height;
    }
};

void runAreaProgram()
{
    Area rect;
    float w, h;

    cout << "\nEnter width: ";
    cin >> w;
    cout << "Enter height: ";
    cin >> h;

    rect.setDimention(w, h);

    cout << "Area = " << rect.getArea() << endl;
}

// ===================== MAIN MENU =====================
int main()
{
    int choice;
    system("CLS");
    do
    {

        cout << "\n=========== MAIN MENU ===========\n";
        cout << "1. Employee Program\n";
        cout << "2. Student Program\n";
        cout << "3. Area Program\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            runEmployeeProgram();
            break;
        case 2:
            runStudentProgram();
            break;
        case 3:
            runAreaProgram();
            break;
        case 0:
            cout << "Exiting...\n";
            break;
        default:
            cout << "Invalid choice!\n";
        }

    } while (choice != 0);

    return 0;
}