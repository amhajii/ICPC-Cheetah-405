#include <iostream>
#include <utility>
using namespace std;

int main(){
    pair<int , string> p1 ={ 1 , "Apple"} ;
    pair <int , string> p2 = make_pair(2 , "banana");
    pair<int , string> p3;
    p3.first = 3 ;
    p3.second = "Cherry";
    pair<int , string> myPair = {1 , "Geeks"};
    auto [number , text] = myPair;
    
    cout << p1.first << " " << p1.second << endl;
    cout << p2.first << " " << p2.second << endl;
    cout << p3.first << " " << p3.second << endl;

    cout << "Number: " << number << "\n" ;
    cout << "Text: " << text << "\n" ;
    return 0;
}