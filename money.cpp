#include<iostream>
using namespace std;
main()
{
int money;
cout<<" enter money:";
cin >> money;
int targetyear;
cout<<"Enter target year:";
cin >> targetyear;
int age= 18;
int currentyear =1800;
while( currentyear<= targetyear)
{ 
if ( currentyear %2 ==0)
{
money= money- 12000;
} 
else
{
 money= money - (12000+(50*age));

}
age++ ;
currentyear++;
}
if (money>=0)
{
cout<<" he will live a carefree life "<< money<<" dollars left"<< endl;
}
else
{ 
cout <<"He will need "<<money <<"dollars to survive";
}
}
