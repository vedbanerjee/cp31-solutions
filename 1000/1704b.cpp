#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, x;
    cin>>n>>x;
    vector<int> nums;
    for(int i = 0; i < n; i++){
        int temp;
        cin>>temp;
        nums.push_back(temp);
    }
    int mini = nums[0];
    int maxi = nums[0];
    int count = 0;
    for(int i = 0; i < n; i++){
        maxi = max(maxi, nums[i]);
        mini = min(mini, nums[i]);
        if(maxi - mini > 2*x){
            count++;
            maxi = nums[i];
            mini = nums[i];
        }
    }
    cout<<count<<endl;  
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) solve();

    return 0;
}