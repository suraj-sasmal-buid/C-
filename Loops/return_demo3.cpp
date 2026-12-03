#include <iostream>
using namespace std;

bool isPositive(int n)
{
    if(n > 0)
    {
        return true;
    }
    return false;
}

int main()
{
    int n = 10;

    if(isPositive(n))
    {
        if(n > 0)
        {
            cout<<"Positive";
        }
        else
        {
            cout<<"Negative";
        }
    }

    return 0;
}