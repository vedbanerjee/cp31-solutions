#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    vector<int> nums(n);
    for(int i = 0; i < n; i++){
        cin>>nums[i];
    }
    int i = -1, j = -1, k = -1;
    for(int t = 0; t < n - 1; t++){
        if(i == -1){
            if(nums[t] < nums[t + 1]){
                i = t;
            }
        }
        else    {
            if(nums[t] > nums[t + 1]){
                j = t;
                k = t + 1;
                cout<<"YES"<<endl;
                cout<<i + 1<<' '<<j + 1<<' '<<k + 1<<endl;
                return ;
            }
        }
    }
    cout<<"NO"<<endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) solve();

    return 0;
}