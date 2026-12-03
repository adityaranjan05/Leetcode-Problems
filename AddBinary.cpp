#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string addBinary(string a, string b) {
        int m = a.size();
        int n = b.size();
        int carry = 0;
        string sum = "";
        if (m >= n) {
            int i = m - 1;
            int j = n - 1;
            while (i >= 0 && j >= 0) {
                if (a[i] == '1' && b[j] == '1') {
                    if (carry == 1) {
                        sum += '1';
                        carry = 1;
                    }
                    else {
                        sum += '0';
                        carry = 1;
                    }
                }
                else if ((a[i] == '1' && b[j] == '0') || (a[i] == '0' && b[j] == '1')) {
                    if (carry == 1) {
                        sum += '0';
                        carry = 1;
                    }
                    else {
                        sum += '1';
                        carry = 0;
                    }
                }
                else {
                    if (carry == 1) {
                        sum += '1';
                        carry = 0;
                    }
                    else {
                        sum += '0';
                    }
                }
                i--;
                j--;
            }
            while (i >= 0) {
                if (carry == 1) {
                    if (a[i] == '1') {
                        sum += '0';
                        carry = 1;
                    }
                    else {
                        sum += '1';
                        carry = 0;
                    }
                }
                else {
                    sum += a[i];
                }
                i--;
            }
        }
        else {
            int i = n - 1;
            int j = m - 1;
            while (i >= 0 && j >= 0) {
                if (b[i] == '1' && a[j] == '1') {
                    if (carry == 1) {
                        sum += '1';
                        carry = 1;
                    }
                    else {
                        sum += '0';
                        carry = 1;
                    }
                }
                else if ((b[i] == '1' && a[j] == '0') || (b[i] == '0' && a[j] == '1')) {
                    if (carry == 1) {
                        sum += '0';
                        carry = 1;
                    }
                    else {
                        sum += '1';
                        carry = 0;
                    }
                }
                else {
                    if (carry == 1) {
                        sum += '1';
                        carry = 0;
                    }
                    else {
                        sum += '0';
                    }
                }
                i--;
                j--;
            }
            while (i >= 0) {
                if (carry == 1) {
                    if (b[i] == '1') {
                        sum += '0';
                        carry = 1;
                    }
                    else {
                        sum += '1';
                        carry = 0;
                    }
                }
                else {
                    sum += b[i];
                }
                i--;
            }
        }

        if (carry == 1) {
            sum += '1';
        }
        reverse(sum.begin(), sum.end());
        return sum;
    }
};

int main () {
    Solution s;
    string a;
    string b;
    cout << "Enter the first integer string: ";
    cin >> a;
    cout << endl << "Enter the second integer string: ";
    cin >> b;
    string ans = s.addBinary(a, b);
    cout << endl << "Add: " << ans;
    return 0;
}