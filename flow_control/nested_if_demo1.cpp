#include <iostream>
using namespace std;

int main()
{
    int num = 45;

    if(num > 0)
    {
        if(num % 2 == 0)
        {
            cout<<"Positive and even number"<<endl;
        }
        else
        {
            cout<<"Postive and odd number"<<endl;
        }
    }
    else
    {
        cout<<"Negative number"<<endl;
    }

    return 0;
}