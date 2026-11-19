#include <iostream>
using namespace std;

int x = 50;

int main()
{
    int x = 100;

    cout<<x<<endl;

    cout<<::x<<endl;

    return 0;
}