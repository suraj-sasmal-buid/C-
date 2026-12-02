#include <iostream>
using namespace std;

int main()
{
    int arr[] = {10,20,30,40,50,60,70};

    int target = 50;

    for(int i = 1;i <= 7;i++)
    {
        if(arr[i] == target)
        {
            cout<<arr[i]<<"\nElement found"<<endl;
            break;
        }
    }

    return 0;
}