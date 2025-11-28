#include <iostream>
using namespace std;
int main() {
    int num1, num2;
    cout<<"Enter two numbers: ";
    cin>>num1>>num2;
    try {
        if (num2==0) {
            throw "Devision by zero!";

        }
        cout<<"Devision is "<<1.0*num1/num2<<endl;
    }
    catch (const char*msg) {
        cout<<msg<<endl;
    }
    return 0;

}



