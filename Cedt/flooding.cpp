#include <iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    int a[n];
    for (int i=0;i<n;i++){
        cin >> a[i];
    }
    int res=0;
    for (int i=1;i<n-1;i++){
        int l=0,r=0,mn;
        for (int j=0;j<n;j++){
            if (l<a[j] && j<=i) l = a[j];
            if (r<a[j] && j>i) r = a[j];
        }
        if (l<r) mn = l;
        else mn = r;

        if (mn>a[i]) res += mn-a[i];
    }
    cout << res;
    return 0;
}