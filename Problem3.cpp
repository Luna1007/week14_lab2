#include <iostream>
using namespace std;
int main() {
    int num;
    cout<<"Enter a Number: ";
    cin>>num;
    try {
        if (num<0) {
            throw"Negative numbers are not allowed!";
        }
        cout<<num*num<<endl;
    }
    catch(const char*err) {
        cout<<err<<endl;
    }
    return 0;

}