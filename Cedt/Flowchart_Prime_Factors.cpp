#include <iostream>

using namespace std;

int main(){
    long long n,d=2;
    cin >> n;
    if (n<2){
        cout << "No prime factors for numbers less than 2.";
        return 0;
    }
    else {
        while(n>1){
            while (d*d<=n){
                if (n%d==0){
                    n/=d;
                    cout << d << ' ';
                }
                else {
                    d++;
                }
            }
            if (n>1){
                cout << n << ' ';
                return 0;
            }
        }
    }
    return 0;
}