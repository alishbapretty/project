#include <iostream>
using namespace std;
main()
{
    int sum = 0;
    int numb = 0;
    while (numb >= 0)
    {

        sum = sum + numb;
        cout << " enter number:";
        cin >> numb;
    }
    cout << "sum is:" << sum;
}