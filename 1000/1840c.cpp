#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, k, q;
    cin>>n>>k>>q;
    vector<int> nums;
    for(int i = 0; i < n; i++){
        int temp;
        cin>>temp;
        if(temp > q){
            nums.push_back(0);
        }
        else{
            nums.push_back(1);
        }
    }
    for(int i = 1; i < n; i++){
        if(nums[i] == 0){
            continue;
        }
        nums[i] += nums[i - 1];
    }
    long long ans = 0;
    for(int i = 0; i < n; i++){
        ans += max(0, nums[i] - k + 1);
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