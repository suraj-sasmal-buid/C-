#include <iostream>
using namespace std;

void show(int a,double b,char c)
{
    cout << a << " " << b << " " << c << endl;
}

void show(char a,int b,double c)
{
    cout << a << " " << b << " " << c << endl;
}

void show(double a,char b,int c)
{
    cout << a << " "<< b << " " << c << endl;
}

int main()
{
    show(10, 5.5, 'A');
    show('B', 20, 6.5);
    show(7.5, 'C', 30);

    return 0;
}