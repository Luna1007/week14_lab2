#include <iostream>
using namespace std;
int main() {
    int integer;
    cout<<"Enter a integer: "<<endl;
    cin>>integer;
    try {
        if(integer==0) {
            throw 0;
        }
        if(integer<0) {
            throw"Negative number";
        }
        cout<<"Valid!"<<endl;
    }
    catch(const int exc) {
        cout<<exc<<" is not allowed!"<<endl;
    }
    catch (const char* err) {
        cout<<err<<endl;
    }
    return 0;
}