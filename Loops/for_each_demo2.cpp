#include <iostream>
using namespace std;

int main()
{
    int arr[] = {10,20,30,40,50,60,70};

    int total = 0;

    for(int x : arr)
    {
        total = total + x;
    }

    cout<<"Sum of the array: "<<total<<endl;

    return 0;
}