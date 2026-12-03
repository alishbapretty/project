#include <iostream>
using namespace std;
main()
{
    system("cls");
    int gcd;
    int number1;
    cout << "Enter number ";
    cin >> number1;
    int number2;
    cout << " Enter number ";
    cin >> number2;
    int loopcounter;
    if (number1 < number2)
    {
        loopcounter == number1;
    }
    else
    {
        loopcounter == number2;
    }
    for (int i = 1; i <= loopcounter; i++)
    {

        if (number1 % i == 0 && number2 % i == 0)
        {
            gcd = i;
        }
    }
    cout << gcd;
}