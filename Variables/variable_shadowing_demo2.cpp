#include <iostream>
using namespace std;

int x = 100;

int main()
{
    int x = 200;
    {
        int x = 300;
        {
            int x = 400;
            {
                int x = 500;
                cout<<x<<endl;
            }
        }
    }

    return 0;
}