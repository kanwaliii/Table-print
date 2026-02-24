#include<iostream>
#include<cmath>
using namespace std;
void table ()
{
int a,k,c;
cout<<"Enter number whose multiplication table you want to print...";
cin>>a;
cout<<"Enter limit...";
cin>>k;
cout<<endl;
for(c=1;c<=k;c++)
cout<<a<<"*"<<c<<"="<<a*c<<endl;
}
int main()
{
table();
}