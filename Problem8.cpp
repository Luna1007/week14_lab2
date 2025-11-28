#include <iostream>
using namespace std;
int main() {
    int integer;
    cout<<"Enter a integer: ";
    cin>>integer;
    try {
        if (integer%2==0) {
            throw "Even";
        }
        if (integer%2==1||integer%2==-1) {
            throw "Odd";
        }
        cout<<0<<endl;
    }
    catch (const char*msg) {
        cout<<msg<<endl;
    }
    return 0;
}