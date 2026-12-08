#include <bits/stdc++.h>
using namespace std;

void solve() {
    int a, b, n;
    cin>>a>>b>>n;
    vector<int> nums(n);
    for(int i = 0; i < n; i++){
        cin>>nums[i];
    }
    sort(nums.begin(), nums.end());
    long long ans = b - 1;
    for(int i = 0; i < n; i++){
        ans += min(nums[i], a - 1);
    }
    cout<<ans + 1<<endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) solve();

    return 0;
}