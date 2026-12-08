#include <bits/stdc++.h>
using namespace std;

void solve() {
    string s, t;
    cin>>s>>t;
    int m = s.length(), n = t.length();
    int i = m - 1, j = n - 1;
    map<char, int> mp1, mp2;
    for(int i = m - 1; i >= 0; i--){
        if(s[i] == t[j]){
            if(mp1[s[i]] == mp2[t[j]]){
                mp2[t[j]]++;
                j--;
            }
            else{
                cout<<"NO"<<endl;
                return ;
            }
        }
        if(j < 0){
            cout<<"YES"<<endl;
            return ;
        }
        mp1[s[i]]++;
    }
    cout<<"NO"<<endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) solve();

    return 0;
}