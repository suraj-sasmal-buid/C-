#include <iostream>
using namespace std;

int main()
{
    int age = 20;
    int marks = 80;

    cout<<(age >= 18 && marks >= 40)<<endl;
    cout<<(age >= 18 || marks >= 90)<<endl;
    cout<<!(age >= 18)<<endl;

    return 0;
}