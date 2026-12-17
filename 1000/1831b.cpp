#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    map<int, int> mpa, mpb;
    vector<int> a, b;
    for(int i = 0; i < n; i++){
        int temp;
        cin>>temp;
        a.push_back(temp);
    }
    for(int i = 0; i < n; i++){
        int temp;
        cin>>temp;
        b.push_back(temp);
    }
    int prev = 0;
    for(int i = 0; i < n; i++){
        if(a[i] != a[prev]){
            prev = i;
        }
        mpa[a[i]] = max(mpa[a[i]], i - prev + 1);
    }
    prev = 0;
    for(int i = 0; i < n; i++){
        if(b[i] != b[prev]){
            prev = i;
        }
        mpb[b[i]] = max(mpb[b[i]], i - prev + 1);
    }
    int ans = 1;
    for(auto i : mpa){
        ans = max(ans, i.second + mpb[i.first]);
    }
    for(auto i : mpb){
        ans = max(ans, i.second + mpa[i.first]);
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