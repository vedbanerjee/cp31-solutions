#include <bits/stdc++.h>
using namespace std;

void solve() {
    string s;
    cin>>s;
    int one = 0, zero = 0;
    for(int i = 0; i < s.length(); i++){
        if(s[i] == '0'){
            zero++;
        }
        else{
            one++;
        }
    }
    int i = 0;
    for(; i < s.length(); i++){
        if(s[i] == '1' && zero > 0){
            zero--;
        }
        else if(s[i] == '0' && one > 0){
            one--;
        }
        else{
            break;
        }
    }
    cout<<s.length() - i<<endl;

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) solve();

    return 0;
}