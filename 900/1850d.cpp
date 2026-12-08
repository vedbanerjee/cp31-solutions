#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, k;
    cin>>n>>k;
    vector<int>nums(n);
    for(int i = 0; i < n; i++){
        cin>>nums[i];
    }
    sort(nums.begin(), nums.end());
    int curr = 0, ans = 1;
    for(int i = 1; i < n; i++){
        if(nums[i] > nums[i - 1] + k){
            curr = i;
        }
        ans = max(ans, i - curr + 1);
    }
    cout<<n - ans<<endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) solve();

    return 0;
}