
/* ================================== LeetCode Version ======================================
- LeetCode Link : https://leetcode.com/problems/longest-nice-substring/

- Time Complexity : O(n^2) // In the worst case, we might end up checking all possible substrings
- Space Complexity : O(n^2) // For the recursive call stack

class Solution {
public:
    string longestNiceSubstring(string s) {
        if(s.size() < 2) return "";
        
        bool freq[256] = {false};

        for(int i = 0; i < s.size(); i++){
            freq[s[i]] = true;
        }

        for(int i = 0; i < s.size(); i++){
            char counterPart = isupper(s[i]) ? tolower(s[i]) : toupper(s[i]);
            
            if(!freq[counterPart]){
                string left = longestNiceSubstring(s.substr(0, i));
                string right = longestNiceSubstring(s.substr(i + 1));

                return left.size() >= right.size() ? left : right;
            }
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
    string longestNiceSubstring(string s) {
        if(s.size() < 2) return "";
        
        bool freq[256] = {false};

        for(int i = 0; i < s.size(); i++){
            freq[s[i]] = true;
        }

        for(int i = 0; i < s.size(); i++){
            char counterPart = isupper(s[i]) ? tolower(s[i]) : toupper(s[i]);
            
            if(!freq[counterPart]){
                string left = longestNiceSubstring(s.substr(0, i));
                string right = longestNiceSubstring(s.substr(i + 1));

                return left.size() >= right.size() ? left : right;
            }
        }
        return s;
    }
};

int main(){
    Solution sol;
    string s;
    cout <<"Enter a string : ";
    cin >> s;

    string result = sol.longestNiceSubstring(s);
    cout <<"Longest nice substring : "<< result << endl;

    return 0;
}