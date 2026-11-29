#include <iostream>
#include <string>
using namespace std;

int main() {
    string n;
    cin >> n;

    int mx = 0;
    int start = 0;

    for (int i = 0; i < n.size(); i++) {
        int left = i, right = i;
        while (left >= 0 && right < n.size() && n[left] == n[right]) {
            left--;
            right++;
        }
        int len1 = right - left - 1;
        if (len1 > mx) {
            mx = len1;
            start = left + 1;
        }
        left = i; 
        right = i + 1;
        while (left >= 0 && right < n.size() && n[left] == n[right]) {
            left--;
            right++;
        }
        int len2 = right - left - 1;
        if (len2 > mx) {
            mx = len2;
            start = left + 1;
        }
    }

    cout << mx << '\n';
    for (int i = start; i < start + mx; i++) {
        cout << n[i];
    }
    cout << '\n';

    return 0;
}