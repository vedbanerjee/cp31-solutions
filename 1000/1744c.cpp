#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    char c;
    cin>>n>>c;
    string s;
    cin>>s;
    if(c == 'g'){
        cout<<0<<endl;
        return ;
    }
    vector<int> curr, green;
    for(int i = 0; i < s.length(); i++){
        if(s[i] == c){
            curr.push_back(i);
        }
        if(s[i] == 'g'){
            green.push_back(i);
            green.push_back(i + n);
        }
    }
    sort(green.begin(), green.end());
    int ans = 0;
    for(auto i : curr){
        auto it = upper_bound(green.begin(), green.end(), i);
        // cout<<i<<' '<<*it<<endl;
        ans = max(ans, *it - i);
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