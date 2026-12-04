#include <iostream>
using namespace std;

int addition(int a,int b)
{
    return (a + b);
}

int subtraction(int a,int b)
{
    return (a - b);
}

int multiplication(int a,int b)
{
    return (a * b);
}

int division(int a,int b)
{
    return (a / b);
}

int main()
{
    int result1 = addition(20,30);

    int result2 = subtraction(60,30);

    int result3 = multiplication(4,5);

    int result4 = division(45,2);

    cout<<"Addition: "<<result1<<endl;

    cout<<"Subtraction: "<<result2<<endl;

    cout<<"Multiplication: "<<result3<<endl;

    cout<<"Division: "<<result4<<endl;

    return 0;

}