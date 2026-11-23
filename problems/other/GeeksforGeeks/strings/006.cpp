#include<iostream>
#include<string>
using namespace std;

int main(){
    string str = "Hello Geeks";

    size_t pos = str.find("Geeks");
    if( pos < str.size()){
        cout << "\"Geeks\" found at index: " << pos << endl;
    }
    return 0;
}