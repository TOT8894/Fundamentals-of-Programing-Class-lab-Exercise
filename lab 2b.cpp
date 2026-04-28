#include <iostream>
using namespace std;

// ===================== 1. TYPEDEF (Real as float) =====================
typedef float Real;

// ===================== 2. UNION DEMONSTRATION =====================
union Data
{
    int i;
    float f;
    char c;
};

// ===================== 3. ENUM =====================
enum Season
{
    WINTER = 1,
    SPRING,
    SUMMER,
    FALL
};

// ===================== 4. CALCULATOR CLASS =====================
class Calculator
{
public:
    float num1, num2;

    void getInput()
    {
        cout << "Enter two numbers: ";
        cin >> num1 >> num2;
    }

    void calculate()
    {
        char op;
        cout << "Enter operator (+, -, *, /): ";
        cin >> op;

        switch (op)
        {
        case '+':
            cout << "Result = " << num1 + num2 << endl;
            break;
        case '-':
            cout << "Result = " << num1 - num2 << endl;
            break;
        case '*':
            cout << "Result = " << num1 * num2 << endl;
            break;
        case '/':
            if (num2 != 0)
                cout << "Result = " << num1 / num2 << endl;
            else
                cout << "Error: Division by zero!" << endl;
            break;
        default:
            cout << "Invalid operator!" << endl;
        }
    }
};

// ===================== 5. PRODUCT CLASS =====================
class Product
{
    string name;
    float cost;
    int quantity;

public:
    void getData()
    {
        cout << "\nEnter product name: ";
        cin.ignore();
        getline(cin, name);

        cout << "Enter cost: ";
        cin >> cost;

        cout << "Enter quantity: ";
        cin >> quantity;
    }

    void dispData()
    {
        cout << "\nProduct: " << name
             << "\nCost: " << cost
             << "\nQuantity: " << quantity << endl;
    }

    float calcRevenue()
    {
        return cost * quantity;
    }

    float calcTax()
    {
        return 0.15 * calcRevenue();
    }

    float calcProfit()
    {
        return calcRevenue() - calcTax();
    }
};

// ===================== MAIN =====================
int main()
{
    system("CLS");
    // ---------- TYPEDEF DEMO ----------
    cout << "\n\n\n=== TYPEDEF DEMO ===\n";
    Real x = 10.5;
    float y = 20.5;

    cout << "Real x = " << x << endl;
    cout << "float y = " << y << endl;

    // ---------- UNION DEMO ----------
    cout << "\n=== UNION DEMO ===\n";
    Data d;

    d.i = 10;
    cout << "After setting int: " << d.i << endl;

    d.f = 5.5;
    cout << "After setting float: " << d.f << endl;
    cout << "Now int becomes garbage: " << d.i << endl;

    d.c = 'A';
    cout << "After setting char: " << d.c << endl;
    cout << "Float now becomes garbage: " << d.f << endl;

    // ---------- ENUM DEMO ----------
    cout << "\n=== ENUM DEMO ===\n";
    cout << "WINTER = " << WINTER << endl;
    cout << "SPRING = " << SPRING << endl;
    cout << "SUMMER = " << SUMMER << endl;
    cout << "FALL = " << FALL << endl;

    // ---------- CALCULATOR ----------
    cout << "\n=== CALCULATOR ===\n";
    Calculator calc;
    calc.getInput();
    calc.calculate();

    // ---------- PRODUCT ----------
    cout << "\n=== PRODUCT SYSTEM ===\n";
    Product p[3];

    for (int i = 0; i < 3; i++)
    {
        cout << "\nProduct " << i + 1;
        p[i].getData();
    }

    for (int i = 0; i < 3; i++)
    {
        p[i].dispData();

        float revenue = p[i].calcRevenue();
        float tax = p[i].calcTax();
        float profit = p[i].calcProfit();

        cout << "Revenue: " << revenue << endl;
        cout << "Tax (15%): " << tax << endl;
        cout << "Profit: " << profit << endl;
    }

    return 0;
}