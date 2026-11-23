#include<iostream>
#include<string>
using namespace std;

int main(){

    string str = "Yeganeh Khayyat";

    // Access to a character
    cout << str[6] << endl ;
    cout << str.at(1) << endl;
    cout << str.front() << endl;
    cout << str.back() << endl;

    // Size and capacity
    
    cout << str.empty() << endl ;
    // cout << str.resize(8)  << endl ;
    cout << str.capacity() << endl ;
    // cout << str.reserve() << endl ; 

    // Replacement and assignment
    str.replace(0 , 7 , "None");
    cout << str << endl ;

    str.assign("New Text");
    cout << str << endl;
    // type conversion int to string
    // int i = std::stoi("42");

    // type convertion string to int
    // std::string s  = std::to_string(42);

    // free function
    string name = "Amirali";
    // std::getline(std::cin , name);
    cout << name << endl;


}