#include<bits/ stdc++.h>
using namespace std;

class Solution {
public:
    bool isUgly(int n) {
        if (n == 0) return false;
        while (n % 2 == 0) n /= 2;
        while (n % 3 == 0) n /= 3;
        while (n % 5 == 0) n /= 5;
        return n == 1;
    }
};

int main() {
    Solution s;
    int n;
    cout << "Enter an integer: ";
    cin >> n;
    if (s.isUgly(n)) {
        cout << n << " is an Ugly number.";
    }
    else {
        cout << n << " is not an Ugly number.";
    }
}