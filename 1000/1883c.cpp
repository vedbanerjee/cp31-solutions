#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, k;
    cin>>n>>k;
    int ans = k - 1;
    int even = 0;
    for(int i = 0; i < n; i++){
        int temp;
        cin>>temp;
        if(temp%2 == 0){
            even++;
        }
        ans = min(ans, (k - (temp%k))%k);
    }
    if(k == 4 && ans != 0 && n > 1){
        even = min(even, 2);
        ans = min(ans, 2 - even);
    }
    cout<<ans<<endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) solve();

    return 0;
}