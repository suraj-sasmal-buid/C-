#include <iostream>
using namespace std;

int addition()
{
    int a = 10;
    int b = 20;

    return a + b;
}

int main()
{
    int result = addition();

    cout<<"Sum: "<< result;

    return 0;
}