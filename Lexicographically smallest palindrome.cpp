
/* ================================== LeetCode Version ======================================
- LeetCode Link : https://leetcode.com/problems/lexicographically-smallest-palindrome/description/

- Time Complexity : O(n) 
- Space Complexity : O(1) 

class Solution {
public:
    string makeSmallestPalindrome(string s) {
        int i = 0, j = s.size() - 1;

        while(i <= j){
            if(s[i] != s[j]){
                if(s[i] < s[j]) s[j] = s[i];

                else s[i] = s[j];
            }
            i++;
            j--;
        }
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
    string makeSmallestPalindrome(string s) {
        int i = 0, j = s.size() - 1;

        while(i <= j){
            if(s[i] != s[j]){
                if(s[i] < s[j]) s[j] = s[i];

                else s[i] = s[j];
            }
            i++;
            j--;
        }
        return s;
    }
};

int main(){
    Solution sol;
    string s;
    cout <<"Enter a string : ";
    cin >> s;

    string result = sol.makeSmallestPalindrome(s);
    cout <<"Lexicographically smallest palindrome : " << result << endl;

    return 0;
}