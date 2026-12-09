#include<iostream>
using namespace std;
int main()
{
int n;
cout<<"How many numbers do you want to enter ? : ";
cin>>n;
int numbers[n];
for(int i=0;i<n;i=i+1)
{
cout << " Enter Number "<<i + 1 << " : ";
cin>>numbers[i];
}
cout<<"The numbers are : " ;
for (int i = 0;i<n;i=i+1)
{
    cout<<numbers[i]<<"  ";
} 

return 0;
}