#include <iostream>
using namespace std;

int main()
{
    int n;
    cout<<"Enter the number: ";
    cin>>n;

    if(n % 2 == 0)
    {
        goto even;
    }
    goto odd;

    even:
        cout<<"Even";
        return 0;
    odd:
        cout<<"Odd";
    return 0;
}