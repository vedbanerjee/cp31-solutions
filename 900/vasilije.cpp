#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n, k, x;
    cin>>n>>k>>x;
    if(x < (k*(k + 1))/2 || x > k*n - (k*(k - 1))/2){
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