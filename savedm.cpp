#include<iostream>
using namespace std;
int calculatemoney( int age , int toyprice , int machinep);
main()
{
int age;
cout<<" enter age:";
cin >> age;
int toyprice;
cout <<" enter toy price:";
cin >> toyprice;
int machinep;
cout <<" enter machine price:";
cin >> machinep;
cout<< calculatemoney( age ,  toyprice , machinep);


}
int calculatemoney( int age , int toyprice , int machinep)
{
int toycount=0;
double savedmoney;
double giftmoney=10.00;
for( int i= 1; i<= age; i++)
{
 if ( age % 2==0)
{
 savedmoney= savedmoney+giftmoney;
 savedmoney= savedmoney-1;
 giftmoney= giftmoney+10.00;
}
else
{
 toycount++;
}
}
savedmoney=(toycount*toyprice)+savedmoney;
if (savedmoney>=machinep)
{
 cout<<" yes"<< savedmoney <<" remaining money";
}

if (savedmoney < machinep)
{
 cout<<" No "<< savedmoney <<" remaining money";
}
return;
}













