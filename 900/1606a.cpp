#include <bits/stdc++.h>
using namespace std;

void solve() {
    string s;
    cin>>s;
    int counta = 0, countb = 0;
    if(s[0] == 'a'){
        counta++;
    }
    else{
        countb++;
    }
    int n = s.length();
    for(int i = 1; i < n; i++){
        if(s[i] == s[i - 1]){
            continue;
        }
        if(s[i] == 'a'){
            counta++;
        }
        else{
            countb++;
        }
    }
    if(counta == countb){
        s[n - 1] = s[0];
    }
    
    cout<<s<<endl;
    // cout<<counta<<' '<<countb<<endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) solve();

    return 0;
}