#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    vector<int> nums(n);
    int mini = INT_MAX, maxi = INT_MIN;
    for(int i = 0; i < n; i++){
        cin>>nums[i];
    }
    int temp = 0;
    for(int i = 0; i < n; i++){
        mini = min(mini, nums[i]);
        maxi = max(maxi, nums[i]);
        temp = max(temp, nums[i] - nums[(i + 1) % n]);
    }
    // cout<<mini<<' '<<maxi<<endl;
    cout<<max({maxi - nums[0], nums[n - 1] - mini, temp})<<endl;

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) solve();

    return 0;
}