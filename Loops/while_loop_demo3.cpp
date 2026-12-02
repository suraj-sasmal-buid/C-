#include <iostream>
using namespace std;

int main()
{
    int num;
    cout<<"Enter the number: ";
    cin>>num;

    int count = 0;

    int rem;

    while(num != 0)
    {
        rem = num % 10;
        count += 1;
        num = num / 10;    
    }

    cout<<count<<endl;

    return 0;
}