/*
Palindrome number

Given an integer x, return true if x is a palindrome, and false otherwise.
*/


// Note: if you use int reversed_num you will face runtime error. Try to use long format for number.

#include<bits/stdc++.h>

class Solution{
    public:
        bool palindrome(int x)
        {
            long reversed_num = 0;
            int copy = x;
            int last_digit = 0;

            if(x < 0)
            {
                return false;
            }
            
            while(x > 0)
            {
                last_digit = x % 10 ;
                reversed_num = reversed_num * 10 + last_digit;

                x = x / 10;
            }

            return (copy == reversed_num);
        }
};