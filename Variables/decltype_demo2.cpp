#include <iostream>
using namespace std;

int main()
{
    int a = 10;

    double b = 20.5;

    decltype(a + b) result = a + b;

    cout<<result<<endl;

    return 0;
}