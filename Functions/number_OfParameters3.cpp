#include <iostream>
using namespace std;

int maximum(int a,int b)
{
    return (a > b) ? a : b;
}

int maximum(int a,int b,int c)
{
    return maximum(maximum(a, b), c);
}

int main()
{
    cout << maximum(10, 20) << endl;
    cout << maximum(10, 20, 30) << endl;

    return 0;
}