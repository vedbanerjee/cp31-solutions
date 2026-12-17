#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    int i = 2;
    bool flag = true;
    for(; i <= sqrt(n); i++){
        if(n%i == 0){
            flag = false;
            break;
        }
    }
    if(!flag){
        cout<<n/i<<' '<<n - n/i<<endl;
    }
    else{
        cout<<1<<' '<<n - 1<<endl;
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