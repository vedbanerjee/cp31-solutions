#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, x;
    cin>>n>>x;
    int num;
    long long sum1 = 0, sum2 = 0;
    for(int i = 0; i < n; i++){
        cin>>num;
        sum1 += (num + x - 1)/x;
        sum2 += num;
    }
    long long ans1 = (sum2 + x - 1)/x;  
    long long ans2 = sum1;
    cout<<ans1<<' '<<ans2<<endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) solve();

    return 0;
}