#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string addStrings(string num1, string num2) {
        int i = num1.size() - 1;
        int j = num2.size() - 1;
        int carry = 0;
        string ans = "";
        while (i >= 0 || j >= 0 || carry) {
            int sum = carry;
            if (i >= 0) {
                sum += num1[i] - '0';
                i--;
            }
            if (j >= 0) {
                sum += num2[j] - '0';
                j--;
            }
            ans += (sum % 10) + '0';
            carry = sum / 10;
        }
        reverse (ans.begin(), ans.end());
        return ans;
    }
};

int main () {
    Solution s;
    string num1;
    string num2;
    cout << "Enter the first num string: ";
    cin >> num1;
    cout << "Enter the second num string: ";
    cin >> num2;
    string ans = s.addStrings(num1, num2);
    cout << "Answer: " << ans;
    return 0;
}