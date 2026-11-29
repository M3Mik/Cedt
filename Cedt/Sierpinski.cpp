#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    int s = pow(2,n);
    bool bo;
    for (int i=0;i<s;i++){
        for (int j=0;j<s-1;j++){
            if (j==s/2-i-1 || j==s/2+i-1) cout << '*';
            else cout << '-';
        }
        cout << '\n';
    }
    return 0;
}