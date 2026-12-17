#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n, k, b, s;
    cin>>n>>k>>b>>s;
    if(s < k*b || s > k*b + n*(k - 1)){
        cout<<-1<<endl;
        return ;
    }
    vector<long long> nums(n, 0);
    nums[0] = b*k;
    s-= b*k;
    for(int i = 0; i < n; i++){
        nums[i] += min(s, k - 1);
        s-= min(s, k - 1);
    }
    for(auto i : nums){
        cout<<i<<' ';
    }
    cout<<endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) solve();

    return 0;
}