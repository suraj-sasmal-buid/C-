#include <iostream>
using namespace std;

int fact(int);

int main()
{
    cout<<"Enter a number: ";
    int n;
    cin>>n;

    int result = fact(n);

    cout<<"Factorial of a number: "<<result<<endl;

    return 0;
}

int fact(int n)
{
    int multiple = 1;

    for(int i = 1;i <= n;i++)
    {
        multiple = multiple * i;
    }

    return multiple;
}