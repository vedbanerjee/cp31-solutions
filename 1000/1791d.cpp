#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    string s;
    cin>>s;
    map<char,int>mpa, mpb;
    for(int i = 1; i < n; i++){
        mpb[s[i]]++;
    }
    mpa[s[0]]++;
    size_t ans = mpa.size() + mpb.size();
    for(int i = 1; i < n - 1; i++){
        mpa[s[i]]++;
        mpb[s[i]]--;
        if(mpb[s[i]] == 0){
            mpb.erase(s[i]);
        }
        ans = max(ans, mpa.size() + mpb.size());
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