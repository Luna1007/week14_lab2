#include <iostream>
#include<fstream>
using namespace std;
int main() {
    fstream myFile("data.txt");
    try {
        if (!myFile.is_open()) {
            throw"File not found!";
        }
        int num1;
        myFile>>num1;
        cout<<"Number is "<<num1<<endl;
    }
    catch (const char*err) {
        myFile.close();
        cout<<err<<endl;
    }
    myFile.close();
    return 0;

}