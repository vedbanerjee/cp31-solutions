#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    vector<long long> nums(n);
    for(int i = 0; i < n; i++){
        cin>>nums[i];
    }
    long long ans = 0;
    for(int i = n - 2; i >= 0; i--){
        while(nums[i] && nums[i] >= nums[i + 1]){
            nums[i] >>= 1;
            ans++;
        }
        if(nums[i] == nums[i + 1]){
            cout<<-1<<endl;
            return;
        }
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