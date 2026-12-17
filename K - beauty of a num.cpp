
/* ================================== LeetCode Version ======================================
- LeetCode Link : https://leetcode.com/problems/find-the-k-beauty-of-a-number/description/

- Time Complexity : O(n * k) 
- Space Complexity : O(k) 

class Solution {
public:
    int divisorSubstrings(int num, int k) {
        int count = 0;
        string s = to_string(num);
        string window = "";
        
        for(char ch : s){
            window += ch;
            if(window.size() == k){
                int val = stoi(window);

                if(val != 0 && num % val == 0) count++;
                
                window.erase(0, 1);  //To slide the window forward
            } 
        }
        return count;
    }
};
========================================================================================== */

// ================================== Runnable Version ======================================

#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    int divisorSubstrings(int num, int k) {
        int count = 0;
        string s = to_string(num);
        string window = "";
        
        for(char ch : s){
            window += ch;
            if(window.size() == k){
                int val = stoi(window);

                if(val != 0 && num % val == 0) count++;
                
                window.erase(0, 1);  //To slide the window forward
            } 
        }
        return count;
    }
};

int main(){
    Solution sol;
    int num, k;
    cout <<"Enter a positive integer : ";
    cin >> num;

    cout <<"Enter the window size : ";
    cin >> k;

    cout <<"The k-beauty of "<< num <<" is : "<< sol.divisorSubstrings(num, k)<< endl;

    return 0;
}