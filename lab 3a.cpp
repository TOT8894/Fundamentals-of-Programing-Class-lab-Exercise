#include <iostream>
using namespace std;
int main()
{
    struct Date
    {
        int month, day, year;
    };
    struct students
    {
        int rollNumber;
        string name;
        float result[5];
        Date dateOfBirth;

    } student[3];
    int sum[3];
    system("CLS");
    cout << "\n\n\n";
    for (int i = 0; i < 3; i++)
    {
        cout << "enter student roll number\n";
        cin >> student[i].rollNumber;
        cout << "enter student name\n";
        cin >> student[i].name;

        for (int j = 0; j < 5; j++)
        {
            cout << "enter student " << j + 1 << " score number\n";
            cin >> student[i].result[j];
            sum[i] += student[i].result[j];
        }
        cout << "enter " << student[i].name << " 's" << " birth month\n";
        cin >> student[i].dateOfBirth.month;
        cout << "enter " << student[i].name << " 's" << " birth day\n";
        cin >> student[i].dateOfBirth.day;
        cout << "enter " << student[i].name << " 's" << " birth year\n";
        cin >> student[i].dateOfBirth.year;
    }
    system("CLS");
    cout << "\n\n\n";
    for (int i = 0; i < 3; i++)
    {
        cout << "roll number " << student[i].rollNumber << " \n";
        cout << "student name " << student[i].name << " \n";
        cout << student[i].name << " result\n";
        for (int j = 0; j < 5; j++)
        {
            cout << j + 1 << " mark " << student[i].result[j] << " " << endl;
        }
        cout << student[i].name << " 's" << " birth day";
        cout << student[i].dateOfBirth.month << "/";
        cout << student[i].dateOfBirth.day << "/";
        cout << student[i].dateOfBirth.year << endl;
    }
    return 0;
}