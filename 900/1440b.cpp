#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, k;
    cin>>n>>k;
    vector<int> nums(n*k);
    for(int i = 0; i < n*k; i++){
        cin>>nums[i];
    }
    sort(nums.begin(), nums.end());
    long long ans = 0;
    int count = 0;
    int step = n - 1 - (n - 1)/2;
    for(int i = n*k; count < k; i-= step + 1){
        ans += nums[i - 1 - step];
        count++;
    }
    cout<<ans<<endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) solve();

    return 0;
}