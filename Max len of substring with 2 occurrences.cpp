
/* ================================== LeetCode Version ======================================
- LeetCode Link : https://leetcode.com/problems/maximum-length-substring-with-two-occurrences/description/

- Time Complexity : O(n) 
- Space Complexity : O(1) 

class Solution {
public:
    int maximumLengthSubstring(string s) {
        int i = 0, n = s.size();
        int len = 0;
        unordered_map<char, int> freq;

        for(int j = 0; j < n; j++){
            freq[s[j] - 'a']++;
            while(i < j && freq[s[j] - 'a'] > 2){
                freq[s[i] - 'a']--;
                i++;
            }
            len = max(len, j - i + 1);
        }
        return len;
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
    int maximumLengthSubstring(string s) {
        int i = 0, n = s.size();
        int len = 0;
        unordered_map<char, int> freq;

        for(int j = 0; j < n; j++){
            freq[s[j] - 'a']++;
            while(i < j && freq[s[j] - 'a'] > 2){
                freq[s[i] - 'a']--;
                i++;
            }
            len = max(len, j - i + 1);
        }
        return len;
    }
};

int main(){
    Solution sol;
    string s;
    cout <<"Enter an array of characters : ";
    cin >> s;

    int result = sol.maximumLengthSubstring(s);
    cout <<"Maximum length of substring with two cccurrences is : "<< result << endl;

    return 0;
}