#include <iostream>
using namespace std;
int totaldigits(int number);
main()
{
    int number;
    cout << "enter number";
    cin >> number;
    int output = totaldigits(number);
    cout << "output is:" << output;
}
int totaldigits(int number)
{
    int count = 0;
    while (number > 0)
    {
        number = number / 10;
        count = count + 1;
    }
    return count;
}