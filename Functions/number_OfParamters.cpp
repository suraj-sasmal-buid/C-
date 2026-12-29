#include <iostream>
using namespace std;

int area(int side)
{
    return side * side;
}

int area(int length,int breadth)
{
    return length *breadth;
}

int main()
{
    cout<<"Square: "<<area(5)<<endl;
    cout<<"Rectangle: "<<area(10, 5)<<endl;

    return 0;
}