#include <iostream>
#include <string>
using namespace std;

int main(){
    string str = "Hello Geeks" ; 

    string sub1 = str.substr(0 , 5);
    cout << "Substring1: " << sub1 << endl;

    string sub2 = str.substr(6 , 5);
    cout << "Substring 2: " << sub2 << endl ;
    
    return 0;
}