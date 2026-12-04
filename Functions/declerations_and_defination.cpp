#include <iostream>
using namespace std;

int add(int, int);
int main()
{
    int result = add(30,50);

    cout<<"Addition of two number: "<<result<<endl;

    return 0;
}

int add(int a, int b)
{
    return a + b;
}