#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long x, n;
    cin>>x>>n;
    long long temp = (n + 1)/2;
    long long term = 0;
    if(temp&1){
        term = 2 * temp - 1;
    }
    else{
        term = -2 * temp;
    }
    if(n%2 == 0){
        if(temp%2 == 0){
            term += n;
        }
        else{
            term -= n;
        }
    }
    if(x%2 == 0){
        term = -term;
    }
    cout<<x + term<<endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) solve();

    return 0;
}