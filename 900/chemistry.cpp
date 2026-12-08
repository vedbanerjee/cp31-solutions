#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, k;
    cin>>n>>k;
    string s;
    cin>>s;
    map<char, int> mp;
    for(auto i : s){
        mp[i]++;
    }
    int odd = 0; 
    for(auto i : mp){
        if(i.second & 1){
            odd++;
        }
    }
    if(odd > k + 1){
        cout<<"NO"<<endl;
    }
    else{
        cout<<"YES"<<endl;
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