#include <iostream>
using namespace std;

int addition(int a,int b)
{
    return a + b;
}

int main()
{
    int result = addition(40,50);

    cout<<"Addition: "<<result<<endl;

    return 0;
}