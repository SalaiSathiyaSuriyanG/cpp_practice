
/* ================================== LeetCode Version ======================================
- LeetCode Link : https://leetcode.com/problems/longest-substring-with-at-least-k-repeating-characters/description/

- Time Complexity : O(n^2) 
- Space Complexity : O(n^2) 

class Solution {
public:
    int longestSubstring(string s, int k) {
        if(s.size() == 0) return 0;
        unordered_map<char,int> freq;

        for(char ch : s) freq[ch]++;

        for(int i = 0; i < s.size(); i++){
            if(freq[s[i]] < k){
                int left = longestSubstring(s.substr(0, i), k);
                int right = longestSubstring(s.substr(i + 1), k);
                
                return max(left, right);
            }
        }
        return s.size();
    }
};
========================================================================================== */

// ================================== Runnable Version ======================================

#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

class Solution {
public:
    int longestSubstring(string s, int k) {
        if(s.size() == 0) return 0;
        unordered_map<char,int> freq;

        for(char ch : s) freq[ch]++;

        for(int i = 0; i < s.size(); i++){
            if(freq[s[i]] < k){
                int left = longestSubstring(s.substr(0, i), k);
                int right = longestSubstring(s.substr(i + 1), k);
                
                return max(left, right);
            }
        }
        return s.size();
    }
};

int main(){
    Solution sol;
    string s;
    int k;

    cout <<"Enter the string : ";
    cin >> s;

    cout <<"Enter the k value : ";
    cin >> k;

    int result = sol.longestSubstring(s, k);
    cout <<"Length of the longest substring with at least "<< k <<" repeating characters : "<< result << endl;

    return 0;
}