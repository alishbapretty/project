#include<iostream>
using namespace std;
main()
{
 int n ;
cout<<" enter n";
cin >> n;

double count1=0; double count2=0; double count3=0;
double count4=0; double count5=0;
for( int i=0; i < n; i++)
{  int number;
 cout <<" number:";
 cin >> number;
 if( number >=0 & number<200)
{
count1++;
}
 
 if( number >=200 && number <= 399 )
{
count2++;
}
 if( number >=400 && number<= 599)
{
count3++;
}
 if( number>=600 && number <=799)
{
count4++;
}
if( number >=800 && number <=1000)
{
count5++;
}

}
double p1=(count1/n)*100;
double p2=(count2/n)*100;
double p3=(count3/n)*100;
double p4=(count4/n)*100;
double p5=(count5/n)*100;

cout<<p1<<"%"<<endl;
cout<<p2<<"%"<<endl;
cout<<p3<<"%"<<endl;
cout<<p4<<"%"<<endl;
cout<<p5<<"%"<<endl;

}



