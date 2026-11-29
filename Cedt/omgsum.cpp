#include <iostream>
using namespace std;
int main(){
    int n[100][1000] = {0};
    string s;
    int sum[1000]={0};
    for (int i=0;s!="END";i++){
        cin >> s;
        if (s=="END"){
            break;
        }
        for (int j=s.size()-1,q=999;j>=0;j--,q--){
            n[i][q] = s[j]-'0';
        }
        for (int k=999;k>=0;k--){
            if ((sum[k]+n[i][k])/10!=0) sum[k-1]++;
            sum[k] = (sum[k] + n[i][k])%10;
        }
    }
    bool skip = true;
    for (int i=0;i<1000;i++){
        if (sum[i]==0 && skip) continue;
            cout << sum[i];
            skip = false;
    }
}