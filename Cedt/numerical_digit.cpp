#include <iostream>

using namespace std;

int main() {
    long long m, n;
    cin >> m >> n;
    long long a = 0,b = 0,x = n,t = 1,s = 1,l = 1;
    while (s <= x) {
        long long e = s*10 -1;
        long long c;
        if (x<e) {
            c=x;
        } else {
            c=e;
        }
        t += (c-s+1)*l;
        if (s>x/10) break;
        s *= 10;
        l++;
    }
        a = t;
    if (m>0) {
        x = m - 1;
        t = 1;
        s = 1;
        l = 1;
        while (s<=x) {
            long long e = s*10-1;
            long long c;
            if (x < e) {
                c = x;
            } else {
                c = e;
            }
            t += (c-s+1)*l;
            if (s>x/10) break;
            s *= 10;
            l++;
        }
        b = t;
    }
    cout << a-b << "\n";
    return 0;
}