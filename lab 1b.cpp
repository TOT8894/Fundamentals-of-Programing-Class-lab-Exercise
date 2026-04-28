#include <iostream>
#include <cmath>
using namespace std;

// 1. Quadratic (INLINE)
inline void quadratic(double a, double b, double c)
{
    double D = b * b - 4 * a * c;

    if (D > 0)
    {
        double r1 = (-b + sqrt(D)) / (2 * a);
        double r2 = (-b - sqrt(D)) / (2 * a);
        cout << "Two roots: " << r1 << " , " << r2 << endl;
    }
    else if (D == 0)
    {
        double r = -b / (2 * a);
        cout << "One root: " << r << endl;
    }
    else
        cout << "No real roots\n";
}

// 2. Reverse number (RECURSIVE)
int reverseNum(int n, int rev = 0)
{
    if (n == 0)
        return rev;
    return reverseNum(n / 10, rev * 10 + n % 10);
}

// 3. Print 1 to N (RECURSIVE)
void print1toN(int n)
{
    if (n == 0)
        return;
    print1toN(n - 1);
    cout << n << " ";
}

// 4. GCD (RECURSIVE)
int gcd(int a, int b)
{
    if (b == 0)
        return a;
    return gcd(b, a % b);
}

// 5. AREA (FUNCTION OVERLOADING)
double area(double l, double w) // rectangle
{
    return l * w;
}

double area(double r) // circle
{
    return 3.14 * r * r;
}

double area(double a, double b, double h) // trapezium
{
    return 0.5 * (a + b) * h;
}

// 6. ARRAY + AVERAGE
double averageMarks(int arr[], int size)
{
    int sum = 0;
    for (int i = 0; i < size; i++)
        sum += arr[i];

    return (double)sum / size;
}

// 7. MULTIPLICATION TABLE (2D ARRAY)
void multiplicationTable(int x, int y)
{
    int table[50][50];

    for (int i = 0; i < x; i++)
    {
        for (int j = 0; j < y; j++)
        {
            table[i][j] = (i + 1) * (j + 1);
            cout << table[i][j] << "\t";
        }
        cout << endl;
    }
}

// MAIN
int main()
{
    system("CLS");
    int choice;

    do
    {
        cout << "\n\n MENU \n";
        cout << "1. Quadratic Roots\n";
        cout << "2. Reverse Number (Recursion)\n";
        cout << "3. Print 1 to N (Recursion)\n";
        cout << "4. GCD (Recursion)\n";
        cout << "5. Areas (Overloading)\n";
        cout << "6. Student Marks Average\n";
        cout << "7. Multiplication Table\n";
        cout << "0. Exit\n";

        cin >> choice;
        system("CLS");
        switch (choice)
        {
        case 1:
        {
            double a, b, c;
            cout << "Enter a b c to know : ";
            cin >> a >> b >> c;
            quadratic(a, b, c);
        }
        break;

        case 2:
        {
            int num;
            cout << "Enter number to see their reverse order: ";
            cin >> num;
            cout << "Reverse: " << reverseNum(num);
        }
        break;

        case 3:
        {
            int n;
            cout << "Enter N: ";
            cin >> n;
            print1toN(n);
        }
        break;

        case 4:
        {
            int a, b;
            cout << "Enter two numbers: ";
            cin >> a >> b;
            cout << "GCD: " << gcd(a, b);
        }
        break;

        case 5:
        {
            int type;
            cout << "1.Rectangle  2.Circle  3.Trapezium\n";
            cin >> type;

            if (type == 1)
            {
                double l, w;
                cout << "Enter length and width: ";
                cin >> l >> w;
                cout << "Area: " << area(l, w);
            }
            else if (type == 2)
            {
                double r;
                cout << "Enter radius: ";
                cin >> r;
                cout << "Area: " << area(r);
            }
            else if (type == 3)
            {
                double a, b, h;
                cout << "Enter a, b and height: ";
                cin >> a >> b >> h;
                cout << "Area: " << area(a, b, h);
            }
        }
        break;

        case 6:
        {
            int marks[6];
            cout << "Enter 6 marks:\n";

            for (int i = 0; i < 6; i++)
                cin >> marks[i];

            cout << "Average: " << averageMarks(marks, 6);
        }
        break;

        case 7:
        {
            int x, y;
            cout << "Enter rows and columns: ";
            cin >> x >> y;
            multiplicationTable(x, y);
        }
        break;

        default:
            cout << "Invalid choice\n";
        }

    } while (choice != 0);

    return 0;
}