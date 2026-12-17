#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n, k;
    cin>>n>>k;
    vector<int> nums, idx;
    for(int i = 0; i < n; i++){
        int temp;
        cin>>temp;
        nums.push_back(((temp)%k - 1 + k)%k);
        idx.push_back(i);
    }
    sort(idx.begin(), idx.end(), [&](int i, int j){return nums[i] == nums[j] ? i < j : nums[i] > nums[j];});
    for(auto i : idx){
        cout<<i + 1<<' ';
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