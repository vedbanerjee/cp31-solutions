#include <bits/stdc++.h>
using namespace std;

void solve() {
    string s;
    cin>>s;
    int count = 0;
    int n = s.length();
    stack<char>st;
    for(int i = 0; i < n; i++){
        if(!st.empty() && st.top() != s[i]){
            st.pop();
            count++;
        }
        else{
            st.push(s[i]);
        }
    }
    if(count&1){
        cout<<"DA"<<endl;
    }
    else{
        cout<<"NET"<<endl;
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