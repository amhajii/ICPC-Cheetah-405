#include <iostream>
#include <string>
using namespace std;

int main(){
    string str = "Hello Geeks";

    cout << "Using index: ";
    for(int i = 0 ; i < str.size() ; i++)
    {
        cout << str[i] ; 
    }
    cout << endl;

    cout << "Using range-based for loop: " ;
    for(char ch :str)
    {
        cout << ch ;
    }
    cout << endl;

    cout << "Using iterator: ";
    for(auto it = str.begin() ; it!= str.end() ; it++)
    {
        cout << *it;
    }
    cout << endl;
    
    return 0;
}