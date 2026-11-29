#include <bits/stdc++.h>
using namespace std;
int main(){
    int m;
    cin >> m;
    int s;
    int a[m*m];
    int zero=0;
    for (int i=0;i<m*m;i++){
        int k=0;
        cin >> s;
        if (s!=0) {a[k] = s; k++;}
        else zero = i/m;
    }
    int cnt = 0;
    for (int i=0;i<m*m-1;i++){
        for (int j=i+1;j<m*m-1;j++){
            if (a[i]>a[j]){
                cnt++;
            }
        }
    }
    if (m%2==1 && cnt%2==0) cout << "YES";
    else if (m%2==0 && cnt%2==1 && zero%2==0) cout << "YES";
    else if (m%2==0 && cnt%2==0 && zero%2==1) cout << "YES";
    else cout << "NO";
}