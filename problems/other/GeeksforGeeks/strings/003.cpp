#include <iostream>
#include <string>
using namespace std;

int main(){
    string str1 = "Hello" ; 
    string str2 = "Geeks" ;

    string result = str1 + str2;
    cout << "Concatenation using + : " << result << endl;

    string result2 = str1 ;
    result2.append(str2);
    cout << "Concatenation using append(): " << result2 << endl ;
    return 0;
}