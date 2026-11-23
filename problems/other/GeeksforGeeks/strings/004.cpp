#include <iostream>
#include <string>
using namespace std;

int main(){
    string str = "Hello Geeks" ; 

    str.push_back('!');
    cout << "After push_back: " << str << endl;

    str.pop_back();
    cout << "After pop_back: " << str << endl;

    str.insert(5 , "C++");
    cout << "After insert: " << str << endl;

    str.erase(5 , 4);
    cout << "After erase: " << str << endl;

    return 0;
}