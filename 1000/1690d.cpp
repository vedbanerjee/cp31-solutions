#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, k;
    cin>>n>>k;
    string s;
    cin>>s;
    int ans = n;
    int curr = 0;
    for(int i = 0; i < k; i++){
        if(s[i] == 'W'){
            curr++;
        }
    }
    ans = min(ans, curr);
    for(int i = k; i < n; i++){
        if(s[i - k] == 'W'){
            curr--;
        }
        if(s[i] == 'W'){
            curr++;
        }
        ans = min(ans, curr);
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