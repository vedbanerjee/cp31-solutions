#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, p;
    cin>>n>>p;
    vector<long long> a(n), b(n), idx;
    for(int i = 0; i < n; i++){
        cin>>a[i];
        idx.push_back(i);
    }
    for(int i = 0; i < n; i++){
        cin>>b[i];
    }
    sort(idx.begin(), idx.end(), [&](int i, int j){return b[i] == b[j] ? a[i] > a[j] : b[i] < b[j];});
    long long rem = n - 1;
    long long ans = p;
    for(auto i : idx){
        if(b[i] >= p){
            break;
        }
        ans = ans + min(rem, a[i])*b[i];
        rem = rem - min(rem, a[i]);
        // cout<<rem<<' '<<ans<<endl;
        if(rem == 0){
            break;
        }
    }
    cout<<ans + rem * p<<endl;

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) solve();

    return 0;
}