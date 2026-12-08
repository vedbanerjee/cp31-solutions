#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long a, b;
    cin>>a>>b;
    if(a == b){
        cout<<"0 0"<<endl;
        return;
    }
    if(a > b){
        a = a + b;
        b = a - b;
        a = a - b;
    }
    if(a == 0){
        cout<<b<<' '<<0<<endl;
        return;
    }
    long long ans = b - a;
    long long step = min(a - (a/ans)*ans, (a/ans + 1)*ans - a);
    cout<<ans<<" "<<step<<endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) solve();

    return 0;
}