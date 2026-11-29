#include <bits/stdc++.h>
using namespace std;
int main(){
    int x;
    int i=1;
    int max1 = INT_MIN,min1 = INT_MAX;
    int max2 = INT_MIN,min2 = INT_MAX;
    while (x!=-999 && x!=-998){
        cin >> x;
        if (x==-999) {
            cout << min2 << ' ' << max1;
            return 0;
        }
        if (x==-998) {
            cout << min1 << ' ' << max2;
            return 0;
        }
        if (i%4==0 || i%4==1){
            if (max1<x) max1=x;
            if (min1>x) min1=x;
        }
        else {
            if (max2<x) max2=x;
            if (min2>x) min2=x;
        }
        i++;
    }
}