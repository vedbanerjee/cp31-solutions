#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    vector<vector<int>>nums;
    for(int i = 0; i < n; i++){
        nums.push_back({});
        int m;
        cin>>m;
        for(int j = 0; j < m;j++){
            int temp;
            cin>>temp;
            nums[i].push_back(temp);
        }
        sort(nums[i].begin(), nums[i].end());
    }
    
    // for(int i = 0; i< n; i++){
    //     for(int j = 0; j < nums[i].size(); j++){
    //         cout<<nums[i][j]<<' ';
    //     }
    //     cout<<endl;
    // }
    priority_queue<int> q;
    int mini = INT_MAX;
    for(int i = 0; i < n; i++){
        mini = min(mini, nums[i][0]);
        q.push(nums[i][1]);
    }
    long long ans = mini;
    for(int i = 0; i < n - 1; i++){
        ans += q.top();
        q.pop();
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