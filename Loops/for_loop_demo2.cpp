#include <iostream>
using namespace std;

int main()
{
    int total = 0;

    int num;
    cout<<"Enter the number: ";
    cin>>num;

    for(int i = 0;i <= num;i++)
    {
        total = total + i;
    }

    cout<<"Sum of total numbers: "<<total<<endl;

    return 0;
}