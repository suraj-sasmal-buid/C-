#include <iostream>
using namespace std;

int main()
{
    int a = 10;
    int b = 25;

    char op = '*';

    switch (op)
    {
    case '+':
        cout<<"Addition: "<<a + b<<endl;
        break;
    case '-':
        cout<<"Subtraction: "<<a - b<<endl;
        break;
    case '*':
        cout<<"Multiplication: "<<a * b<<endl;
        break;
    case '/':
        cout<<"Division: "<<a / b<<endl;
        break;
    case '%':
        cout<<"Modulous: "<<a % b<<endl;
        break;
    default:
        cout<<"Invallid Operation"<<endl;
        break;
    }

    return 0;
}