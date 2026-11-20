#include <iostream>
using namespace std;

int main()
{
    int x = 10;
    int y = 20;

    int z = x + x * y;

    cout<<z<<"\n";

    z = y / x * x;
    cout<<z<<endl;

    z = y = x;
    cout<<z<<endl;

    return 0;
}