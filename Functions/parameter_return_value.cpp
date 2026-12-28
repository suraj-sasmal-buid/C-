#include <iostream>
using namespace std;

int largest(int a, int b)
{
    if(a > b)
    {
        return a;
    }
    else
    {
        return b;
    }
}

int main()
{
    int result = largest(50, 30);

    cout<<"Largest: "<< result;

    return 0;
}