
/* ================================== LeetCode Version ======================================
- LeetCode Link : https://leetcode.com/problems/reverse-words-in-a-string/description/

- Time Complexity : O(n) 
- Space Complexity : O(1) 

class Solution {
public:
    string reverseWords(string s) {
        reverse(s.begin(), s.end());
        int n = s.size();
        int left = 0, right = 0;

        for(int i = 0; i < n; i++){
            while(i < n && s[i] == ' ') i++;   //Skip spaces between words (including leading spaces)
            if(i == n) break;

            while(i < n && s[i] != ' '){      
                s[right] = s[i];   //Copy the current character to it's correct position in string s
                right++; 
                i++;
            }
            reverse(s.begin() + left, s.begin() + right);  //Reverse the current word to restore its original character order
            s[right] = ' ';
            right++;
            left = right; //Move left to the starting position of the next word
        }
        s.resize(right - 1);  //Remove the unnecessary space added after the last word
        return s;
    }
};
========================================================================================== */

// ================================== Runnable Version ======================================

#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    string reverseWords(string s) {
        reverse(s.begin(), s.end());
        int n = s.size();
        int left = 0, right = 0;

        for(int i = 0; i < n; i++){
            while(i < n && s[i] == ' ') i++;   //Skip spaces between words (including leading spaces)
            if(i == n) break;

            while(i < n && s[i] != ' '){      
                s[right] = s[i];   //Copy the current character to it's correct position in string s
                right++; 
                i++;
            }
            reverse(s.begin() + left, s.begin() + right);  //Reverse the current word to restore its original character order
            s[right] = ' ';
            right++;
            left = right; //Move left to the starting position of the next word
        }
        s.resize(right - 1);  //Remove the unnecessary space added after the last word
        return s;
    }
};

int main(){
    Solution sol;
    string s;
    cout <<"Enter a string : ";
    getline(cin, s);

    cout <<"\nString after reversing the words : "<< sol.reverseWords(s);

    return 0;
}