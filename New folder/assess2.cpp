#include<iostream>
using namespace std;
main()
{
 int num;
cout<<" enter number :";
cin >> num;
int count=1;
cout << num << endl;
while (num !=1)
{
if ( num % 2 ==0)
{ 
 num = num/2;
cout << num<< endl;
count++;
}
else if ( num %2 !=0)
{
num = (3*num +1);
cout << num<< endl;
count++;
}
}
cout<< "output" << count;
}
