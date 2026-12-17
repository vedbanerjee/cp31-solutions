#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, d;
    cin>>n>>d;
    vector<int> nums;
    for(int i = 0; i< n; i++){
        int temp;
        cin>>temp;
        nums.push_back(temp);
    }
    sort(nums.begin(), nums.end());
    reverse(nums.begin(), nums.end());
    int rem = n;
    int count = 0;
    for(int i = 0; i < n; i++){
        int reqd = (d + nums[i])/nums[i];
        if(reqd <= rem){
            count++;
        }
        rem -= min(rem, reqd);
        if(rem == 0){
            break;
        }
    }
    cout<<count<<endl;
}

int main() {
    solve();

    return 0;
}