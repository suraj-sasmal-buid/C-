#include <iostream>
#include <string>

using namespace std;

void display(int a)
{
    cout <<"Integer: " << a << endl;
}

void display(double a)
{
    cout << "Double: " << a << endl;
}

void display(char a)
{
    cout << "Character: " << a <<  endl;
}

void display(string a)
{
    cout << "String: "<< a << endl;
}

int main()
{
    display(100);
    display(10.55);
    display('A');
    display("Suraj");

    return 0;
}