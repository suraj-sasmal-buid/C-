#include <iostream>
using namespace std;
    
void findNumber(int n)
{
    for(int i = 1;i <= 10;i++)
    {
        if(i == 5)
        {
            cout<<"Number found";
            return;
        }
    }
    cout<<"Number not found";
}

int main()
{
    findNumber(5);

    return 0;
}