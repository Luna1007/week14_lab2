#include <iostream>
using namespace std;
int main() {
    int integer;
    cout<<"Enter a integer: ";
    cin>>integer;
    try {
        if(integer>100) {
            throw"Error: ";
        }
        cout<<integer;
    }
    catch(const char* msg) {
        cout<<msg<<integer<<endl;
    }
    return 0;
}