#include <iostream>
using namespace std;
int count(int number, int digit);
main()
{
    int number;
    cout << "enter number";
    cin >> number;
    int digit;
    cout << "enter digit";
    cin >> digit;
    int frequency = count(number, digit);
    cout << "frequency is" << frequency;
}
int count(int number, int digit)
{
    int temp = 0;
    int count = 0;
    while (number > 0)
    {
        temp = number % 10;
        if (temp == digit)
        {
            count = count + 1;
        }
        number = number / 10;
    }
    return count;
}