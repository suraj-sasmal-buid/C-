#include <iostream>
using namespace std;

int main()
{
    string userName = "admin@12345";

    int password = 343453;

    if(userName == "admin@12345")
    {
        if(password == 343453)
        {
            cout<<"Login Sucessfully"<<endl;
        }
        else
        {
            cout<<"Incorrect Password"<<endl;
        }
    }
    else
    {
        cout<<"Invalid username"<<endl;
    }

    return 0;
}