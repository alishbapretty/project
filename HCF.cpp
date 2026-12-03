#include <iostream>
using namespace std;
int calculateGCD(int number1, int number2);
int calculateLCM(int number1, int number2);
main()
{
    int number1;
    cout << "enter number 1:";
    cin >> number1;
    int number2;
    cout << "enter number 2:";
    cin >> number2;
    
    cout << "HCF:" <<calculateGCD(number1, number2)<< endl;
    cout <<"LCM:" << calculateLCM(number1, number2)<< endl;
}
int calculateGCD(int number1, int number2)
{
    while (number2 != 0)
    {
        int temp = number2;
        number2 = number1 % number2;
        number1 = temp;
    }
    return number1;
}
int calculateLCM(int number1, int number2)
{
    
    return number1 * number2 / calculateGCD(number1, number2);
}