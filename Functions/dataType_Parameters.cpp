#include <iostream>
#include <string>

using namespace std;

int combine(int a,int b)
{
    return a + b;
}

double combine(double a,double b)
{
    return a + b;
}
string combine(string a,string b)
{
    return a + b;
}
int main()
{
    cout << combine(10, 20) << endl;
    cout << combine(2.5, 3.7) << endl;
    cout << combine("Hello ", "World") << endl;
    return 0;
}