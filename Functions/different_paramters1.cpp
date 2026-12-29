#include <iostream>
using namespace std;

void display(int a,int b)
{
    cout << "Integer: "<< a << endl;
    cout << "Double: "<< b << endl;
}

void display(double a,int b)
{
    cout << "Double: "<< a << endl;
    cout << "Integer:  "<< b << endl;
}

int main()
{
    display(10, 5.5);
    display(5.5, 10);

    return 0;
}