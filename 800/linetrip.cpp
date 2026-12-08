#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, x;
    cin>>n>>x;
    vector<int> nums(n);
    for(int i = 0; i < n; i++){
        cin>>nums[i];
    }
    nums.push_back(x + x - nums[nums.size() - 1]);
    nums.insert(nums.begin(), 0);
    int ans = -1;
    for(int i = 0; i < nums.size() - 1; i++){
        ans = max(ans, nums[i + 1] - nums[i]);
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