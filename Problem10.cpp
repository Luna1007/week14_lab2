#include <iostream>
using namespace std;
int main() {
    int n;
    cin>>n;
    try {
        if (n<0) {
            throw n;
        }
    }
    catch(int e) {
        cout<<"Error: Negative number error. Input was: "<<e<<endl;
    }
    cout<<"Done! "<<endl;
    return 0;
}