#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    vector<int>a(n + 1);
    
    for (int i = 1; i<= n;i++){
        cin >> a[i];
    }

    vector<int>bx(n + 1);
    int cnt = 0;            
    long long ans = 1;
    
    for(int i = n;i>= 1;i--){

        while (cnt > 0 && bx[cnt] <= a[i]) {
            cnt--;
        }
        cnt++;
        bx[cnt] = a[i];

    }

    cout << ans << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}