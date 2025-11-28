#include <iostream>
using namespace std;
int main() {
    string input;
    cout<<"Enter a string: "<<endl;
    cin>>input;
    try {
        if (input.length()>10) {
            throw "Too long!";
        }
        cout<<input<<endl;
    }
    catch (const char*msg) {
        cout<<msg<<endl;
    }
    return 0;
}