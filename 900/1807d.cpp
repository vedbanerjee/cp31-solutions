#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, q;
    cin>>n>>q;
    vector<int> nums(n);
    for(int i = 0; i < n; i++){
        cin>>nums[i];
    }
    vector<int> pref(n + 1, 0);
    for(int i = 1; i <= n; i++){
        pref[i] = pref[i - 1] + nums[i - 1];
    }
    for(int i = 0; i < q; i++){
        int l, r, k;
        cin>>l>>r>>k;
        int sum = pref[l - 1] + pref[n] - pref[r] + k * (r - l + 1);
        if(sum&1){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) solve();

    return 0;
}