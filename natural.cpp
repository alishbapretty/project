#include <iostream>
using namespace std;
main()
{
    int sum = 0;
    for (int number = 0; number <= 5; number = number + 1)
    {
        sum = sum + number;
        cout << "enter number";
        cin >> number;
    }
    cout << "sum is" << sum;
}