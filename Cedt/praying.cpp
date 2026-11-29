#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    int arr[n], pun[n], h[n], tim[n];
    for (int i = 0; i < n; i++){
        cin >> arr[i] >> pun[i] >> h[i];
        tim[i] = i;
    }
    for (int i = 0; i < n - 1; i++){
        for (int j = 0; j < n - 1 - i; j++){
            bool move = false;

            if (arr[j] > arr[j + 1]) {
                move = true;
            } 
            else if (arr[j] == arr[j + 1] && pun[j] < pun[j + 1]) {
                move = true;
            } 
            else if (arr[j] == arr[j + 1] && pun[j] == pun[j + 1] && tim[j] > tim[j + 1]) {
                move = true;
            }

            if (move) {
                int t = arr[j + 1];
                arr[j + 1] = arr[j];
                arr[j] = t;

                t = pun[j + 1];
                pun[j + 1] = pun[j];
                pun[j] = t;

                t = h[j + 1];
                h[j + 1] = h[j];
                h[j] = t;

                t = tim[j + 1];
                tim[j + 1] = tim[j];
                tim[j] = t;
            }
        }
    }

    int res = 0;

    for (int i = 0; i < n; i++){
        for (int j = i + 1; j < n; j++){
            if (j == i + 1) {
                res++;
            } else {
                int mn = min(h[i], h[j]);
                bool blocked = false;

                for (int k = i + 1; k < j; k++){
                    if (h[k] > mn) {
                        blocked = true;
                        break;
                    }
                }

                if (!blocked) {
                    res++;
                }
            }
        }
    }

    cout << res << '\n';

    return 0;
}