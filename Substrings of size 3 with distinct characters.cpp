
/* ================================== LeetCode Version ======================================
- LeetCode Link : https://leetcode.com/problems/substrings-of-size-three-with-distinct-characters/description/

- Time Complexity : O(n) 
- Space Complexity : O(1) 

class Solution {
public:
    int countGoodSubstrings(string s) {
        if(s.size() < 3) return 0;
        int good = 0;

        for(int i = 0; i <= s.size() - 3; i++){
            if(s[i] != s[i + 1] && s[i] != s[i + 2] && s[i + 1] != s[i + 2]) good++;
        }
        return good;
    }
};
========================================================================================== */

// ================================== Runnable Version ======================================

#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    int countGoodSubstrings(string s) {
        if(s.size() < 3) return 0;
        int good = 0;

        for(int i = 0; i <= s.size() - 3; i++){
            if(s[i] != s[i + 1] && s[i] != s[i + 2] && s[i + 1] != s[i + 2]) good++;
        }
        return good;
    }
};

int main(){
    Solution sol;
    string s;
    cout <<"Enter a string (all lowercase letters) : ";
    cin >> s;

    cout <<"Number of good substrings : " << sol.countGoodSubstrings(s) << endl;

    return 0;
}