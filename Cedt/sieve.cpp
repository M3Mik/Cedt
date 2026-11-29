#include <iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    long long mx=0;
    long long a[n];
    for (int i=0;i<n;i++){
        cin >> a[i];
        if (mx<a[i]) mx = a[i];
    }
    long long p[mx+1] = {0};

    for (int i=2;i<mx+1;i++){
        if (p[i]==0){
            for (int j=2;i*j<=mx;j++){
                p[i*j] = 1;
            }
        }
    }
    for (int i=0;i<n;i++){
        if (p[a[i]]==0) cout << "YES" << '\n';
        else cout << "NO" << '\n';
    }
    
}