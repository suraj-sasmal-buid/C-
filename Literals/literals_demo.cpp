#include <iostream>
#include <string>

using namespace std;

int main()
{
    int age = 20;
    float height = 5.8f;
    char grade = 'A';
    string name = "Suraj";
    bool isStudent = true;
    int* ptr = nullptr;

    cout<<"Name: "<<name<<endl;
    cout<<"Age: "<<age<<endl;
    cout<<"Height: "<<height<<endl;
    cout<<"Grade: "<<grade<<endl;
    cout<<"Student: "<<isStudent<<endl;
    cout<<"Pointer: "<<(ptr == nullptr)<<endl;

    return 0;
}