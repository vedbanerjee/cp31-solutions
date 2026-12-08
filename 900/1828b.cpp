#include <bits/stdc++.h>
using namespace std;

bool valid(int val, vector<int> &nums){
    for(int i = 0; i < nums.size(); i++){
        if(abs(i + 1 - nums[i])%val != 0){
            return false;
        }
    }
    return true;
}

void solve() {
    int n;
    cin>>n;
    int temp;
    int res = 0;
    for(int i = 0; i < n; i++){
        cin>>temp;
        res = __gcd(res, abs(i  + 1 - temp));
    }
    cout<<res<<endl;

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) solve();

    return 0;
}