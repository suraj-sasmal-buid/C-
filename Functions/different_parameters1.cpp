#include <iostream>
#include <string>

using namespace std;

void student(string name,int roll)
{
    cout << name << " " << roll << endl;
}

void student(int roll,string name)
{
    cout << roll << " " << name << endl;
}

int main()
{
    student("Suraj", 101);
    student(102, "Rahul");

    return 0;
}