#include<iostream>
using namespace std;
void special (int number);
main()
{
int number;
cout<<"Enter number:";
cin >> number;
special ( number);
}
void special(int number)
{
for (int x=1111;x<=9999;x++)
{
  int first=x/1000;
  int second=(x/100)%10;
  int third =(x/10)%10;
  int fourth= x % 10;
if ( first!=0 && second!=0 && third!=0 && fourth!=0)
{
  int check= number % first;
  int check1=number % second;
  int check2=number % third;
  int check3=number % fourth;
if ( check == 0 && check1 == 0 && check2==0 &&check3==0)
{
cout << x;
cout<<" this is a special number" << endl;
}
}
}
}