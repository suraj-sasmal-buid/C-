#include <iostream>
using namespace std;

int main()
{
    int marks = 89;

    if(marks >= 90)
    {
        cout<<"A+"<<endl;
    }
    else if(marks >= 80)
    {
        cout<<"A"<<endl;
    }
    else if(marks >= 70)
    {
        cout<<"B"<<endl;
    }
    else if(marks >= 60)
    {
        cout<<"C"<<endl;
    }
    else if(marks >= 50)
    {
        cout<<"D"<<endl;
    }
    else
    {
        cout<<"Fail"<<endl;
    }

    return 0;
}