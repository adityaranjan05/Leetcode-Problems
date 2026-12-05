#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n = nums.size();
        vector<bool> hash_map(n, false);
        for (auto it: nums) {
            hash_map[it - 1] = true;
        }
        vector<int> ans;
        for (int i = 0; i < n; i++) {
            if (!hash_map[i]) {
                ans.push_back(i + 1);
            }
        }
        return ans;
    }
};

int main () {
    Solution s;
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;
    
    vector<int> nums(n);
    cout << "Enter " << n << " elements of the array: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }
    vector<int> ans = s.findDisappearedNumbers(nums);

    cout << "Numbers disappeared from the array: ";
    for (int x : ans) {
        cout << x << " ";
    }
    return 0;
}