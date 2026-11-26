/*
Given an array of Student objects, where each object contains the student's name (in lowercase letters) and marks obtained in an exam,

Sort the array in descending order of marks.
If two or more students have the same marks, sort them in lexicographical order of their names.

*/

#include<bits/stdc++.h>
using namespace std;

// Structure of Student class
class Student {
  public:
    string name;
    int marks;

    Student(string n, int m) {
        name = n;
        marks = m;
    }
};


class Solution {
  public:
    vector<Student> sortMarks(vector<Student>& arr) {
        
        sort(arr.begin() , arr.end() ,[](Student a , Student b){
            if(a.marks!= b.marks)
            {
                return a.marks > b.marks;
            }
            return a.name < b.name;
        });
        
        return arr;
        
    }
};