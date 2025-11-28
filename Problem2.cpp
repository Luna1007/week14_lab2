#include <iostream>
using namespace std;
int main() {
    int arr[5]={10,20,30,40,50};
    int n;
    cin>>n;
    try {
        if (n>=5||n<0) {
            throw "There is no such number ";
        }
        cout<<arr[n]<<endl;
    }
    catch(const char* msg) {
        cout << msg << endl;
    }
    return 0;
}