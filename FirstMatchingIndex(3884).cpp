#include<bits/stdc++.h>
#include<string.h>
using namespace std;

class Solution {
public:
    int firstMatchingIndex(string s) {
        for (int i = 0; i <= (s.length() - 1) / 2; i++) {
            if (s[i] == s[s.length() - i - 1]) {
                return i;
            }
        }
        return -1;
    }
};

int main() {
    Solution s;
    string str;
    cout << "Enter a string: ";
    getline(cin, str);
    int index = s.firstMatchingIndex(str);
    if (index != -1) {
        cout << "First Matching index is: " << index;
    }
    else {
        cout << "String doesn't have any matching index";
    }
    return 0;
}