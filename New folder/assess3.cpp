#include<iostream>
using namespace std;
main()
{
 int n1;
cout <<"Enter number 1:";
cin >> n1;
int n2;
cout<<" Enter number 2:";
cin >> n2;
int maxlength=0;
for( int x= n1;x<=n2;x++)
{   int temp=x;
int count=1;
 while ( temp !=1)
{  
 if ( temp % 2==0)
{
 temp=temp/2;
count++;
}
else
{
 temp=(3*temp +1);
 count ++;
}
}
if ( count > maxlength)
{
maxlength = count;
}
}
cout<< "maximum length is "<< maxlength;
}