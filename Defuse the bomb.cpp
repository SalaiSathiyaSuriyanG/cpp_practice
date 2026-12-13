
/* ================================== LeetCode Version ======================================
- LeetCode Link : https://leetcode.com/problems/defuse-the-bomb/description/

- Time Complexity : O(n^2) 
- Space Complexity : O(n) 

class Solution {
public:
    vector<int> decrypt(vector<int>& code, int k) {
        int n = code.size();
        vector<int> result(n, 0);

        if(k == 0) return result;

        for(int i = 0; i < n; i++){
            if(k > 0){
                for(int j = 1; j <= k; j++){
                    int indx = (i + j) % n;
                    result[i] += code[indx];
                } 
            }
            else{
                for(int j = 1; j <= -k; j++){
                    int indx = (i - j + n) % n;
                    result[i] += code[indx];
                } 
            }
        }
        return result;
    }
};
========================================================================================== */

// ================================== Runnable Version ======================================

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> decrypt(vector<int>& code, int k) {
        int n = code.size();
        vector<int> result(n, 0);

        if(k == 0) return result;

        for(int i = 0; i < n; i++){
            if(k > 0){
                for(int j = 1; j <= k; j++){
                    int indx = (i + j) % n;
                    result[i] += code[indx];
                } 
            }
            else{
                for(int j = 1; j <= -k; j++){
                    int indx = (i - j + n) % n;
                    result[i] += code[indx];
                } 
            }
        }
        return result;
    }
};

int main(){
    Solution sol;
    int n, k;
    cout <<"Enter the size of the array : ";
    cin >> n;

    vector<int> code(n);
    cout <<"Enter the elements of the array :\n";
    for(int i = 0; i < n; i++) cin >> code[i];
    
    cout <<"\nEnter the value of k : ";
    cin >> k;

    vector<int> result = sol.decrypt(code, k);
    cout <<"\nThe decrypted array is : [ ";
    for(int i = 0; i < n; i++){
        cout << result[i] <<" ";
    }
    cout <<"]";

    return 0;
}