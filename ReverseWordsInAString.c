#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    string reverseWords(string s) {
        vector<string> words;
        string word = "";
        int i = 0;
        while (i < s.length()) {
            if (s[i] == ' ') {
                i++;
                continue;
            }
            word += s[i];
            i++;
            if (i < s.length() && s[i] == ' ' && !word.empty()) {
                words.push_back(word);
                word = "";
            }
        }
        if (!word.empty()) {
            words.push_back(word);
        }
        string ans = "";
        for (int j = words.size() - 1; j >= 0; j--) {
            ans += words[j];
            if (j == 0) break;
            ans += " ";
        }
        return ans;
    }
};

int main() {
    Solution s;
    string str;
    cout << "Enter a string: ";
    getline(cin, str);
    string ans = s.reverseWords(str);
    cout << ans;
    return 0;
}