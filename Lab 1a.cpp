#include <iostream>
#include <cmath>
using namespace std;

double calculation(double n)
{
    if (n >= 0)
    {
        return sqrt(n);
    }
    else
        return n * n;
};

double triangle(double a, double b, double &c)
{
    if (a > 0 && b > 0)
    {
        c = sqrt(a * a + b * b);
        return c;
    }
    return 0;
}

void patternTriangle(char a = '*')
{
    for (int i = 0; i <= 5; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cout << a;
        };
        cout << endl;
    }
}
int Fibonacci(int num = 1)
{
    int first, second, fibonacci;
    if (num > 1)
    {
        first = 1;
        second = 1;

        for (int i = 2; i <= num; i++)
        {
            fibonacci = first + second;
            first = second;
            second = fibonacci;
        }
        return fibonacci;
    }

    if (num == 0 || num == 1)
    {
        return 1;
    }
    else
        return 0;
}
string reverseNumber(string num)
{
    string reverse;
    for (int i = num.length() - 1; i >= 0; i--)
    {
        reverse += num[i];
    }
    return reverse;
}

int main()
{
    system("CLS");
    int Choice, fibonacci, num;

    char pattern;
    double number, result, a, b, c;
    cout << "\n\n\n";
    cout << "\n\n MENU \n";
    cout << " enter 1 to see squre and square root of number\n";
    cout << " enter 2 to see triangle 3rd side length\n";
    cout << " enter 3 to see character pattern \n";
    cout << " enter 4 to see fibonancci series\n";
    cout << " enter 5 to see recurssive number\n";
    cout << " enter 6 to see quadratic function solution\n";
    cout << " enter 7 to see from 1 to N\n";
    cout << " enter 0 to exit";
    cout << "\n\n\n";
    cin >> Choice;
    while (Choice != 0)
    {
        system("CLS");
        switch (Choice)
        {
        case 1:
        {
            cout << "enter number to know its square root or square\n";
            cin >> number;
            result = calculation(number);
            if (number < 0)
            {
                cout << "it's square is: ";
            }
            else
                cout << "it's square root is: ";

            cout << result << endl;
        };
        break;
        case 2:
        {
            cout << "enter 2 sides of triangle to know the 3rd length\n";
            cin >> a >> b;
            c = triangle(a, b, c);
            if (a <= 0 || b <= 0)
            {
                cout << "side length can't be negative or zero\n";
                break;
            }
            cout << "3rd side is " << c << endl;
        };
        break;
        case 3:
        {
            char pattern;
            cout << "enter a character to see the pattern of right-angle triangle \n";
            cin >> pattern;
            cout << endl;
            patternTriangle(pattern);
        };
        break;
        case 4:
        {
            cout << "enter a number to see the pattern of fibonnancci \n";
            cin >> fibonacci;
            if (fibonacci < 0)
            {
                cout << "fibonacci number can't be negative\n";
                break;
            }
            cout << Fibonacci(fibonacci);
        };
        break;
        case 5:
        {
            cout << "enter a number to see their reverse order\n";
            string num;
            cin >> num;
            cout << reverseNumber(num);
        };
        break;
        default:
            cout << "invalid number";
            cout << "please Enter valid choice";
            break;
        }

        cout << "\n\n\n";
        cout << "\n\n MENU \n";
        cout << " enter 1 to see squre and square root of number\n";
        cout << " enter 2 to see triangle 3rd side length\n";
        cout << " enter 3 to see character pattern \n";
        cout << " enter 4 to see fibonancci series\n";
        cout << " enter 5 to see recurssive number   \n";
        cout << " enter 0 to exit";
        cout << "\n\n\n";
        cin >> Choice;
    }

    return 0;
}
