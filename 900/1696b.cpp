#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    vector<int> nums(n);
    for(int i = 0; i < n; i++){
        cin>>nums[i];
    }
    int ans = 0; 
    int curr = 0;
    for(int i = 0; i < n;i++){
        if(nums[i] == 0){
            if(i - curr > 0){
                ans++;
            }
            curr = i + 1;
        }
    }
    if(n - curr > 0){
        ans++;
    }
    cout<<min(ans, 2)<<endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) solve();

    return 0;
}