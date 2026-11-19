#include <iostream>
using namespace std;

int main()
{
    goto message;

    cout<<"Hello";

    message:
    cout<<"Welcome to C++"<<endl;

    return 0;
}