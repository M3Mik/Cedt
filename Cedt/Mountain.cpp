#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false), cin.tie(NULL);
    int n; 
    cin >> n;
    int h[n];
    int max_pos = 0, max_neg = 0;
    
    // หาความสูงสูงสุดของภูเขา (บวก) และความลึกสูงสุดของหุบเหว (ลบ)
    for (int i = 0; i < n; i++){
        cin >> h[i];
        if (h[i] > 0) {
            if (h[i] > max_pos) max_pos = h[i];
        } else if (h[i] < 0) {
            if (-h[i] > max_neg) max_neg = -h[i];
        }
    }

    int mx_up = max_pos;     // ความสูงของภูเขาที่ขึ้นไปข้างบน
    int mx_down = max_neg;   // ความลึกของเหวที่ลงไปข้างล่าง
    int total_rows = mx_up + mx_down; // จำนวนแถวทั้งหมด

    // วาดทีละแถวตั้งแต่บนสุดจนถึงล่างสุด
    for (int i = 0; i < total_rows; i++){
        for (int k = 0; k < n; k++){
            int val = h[k];
            
            if (val > 0) {
                // ภูเขา (ค่าบวก +): อยู่เหนือระดับพื้นดิน
                int H = val;
                // ช่วงแถวของภูเขาจะอยู่ตั้งแต่ (mx_up - H) จนถึง (mx_up - 1)
                if (i >= mx_up - H && i < mx_up) {
                    int dist_from_bottom = mx_up - 1 - i;
                    for (int j = 0; j < 2 * H; j++){
                        if (j == dist_from_bottom) cout << '/';
                        else if (j == 2 * H - dist_from_bottom - 1) cout << '\\';
                        else cout << ' ';
                    }
                } else {
                    for (int j = 0; j < 2 * H; j++){
                        cout << ' ';
                    }
                }
            }
            
            else if (val < 0) {
                // หุบเหว (ค่าติดลบ -): เริ่มจากระดับพื้นดินลงไปข้างล่าง
                int H = -val;
                // ช่วงแถวของเหวจะอยู่ตั้งแต่ mx_up จนถึง (mx_up + H - 1)
                if (i >= mx_up && i < mx_up + H) {
                    int i_chasm = i - mx_up;
                    for (int j = 0; j < 2 * H; j++){
                        if (j == i_chasm) cout << '\\';
                        else if (j == 2 * H - i_chasm - 1) cout << '/';
                        else cout << ' ';
                    }
                } else {
                    for (int j = 0; j < 2 * H; j++){
                        cout << ' ';
                    }
                }
            }
        }
        cout << '\n';
    }

    return 0;
}