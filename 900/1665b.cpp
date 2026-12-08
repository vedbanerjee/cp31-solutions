#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    map<int, int> mp;
    int maxi = -1;
    for(int i = 0; i < n; i++){
        int temp;
        cin>>temp;
        mp[temp]++;
        maxi = max(maxi, mp[temp]);
    }
    if(n == maxi){
        cout<<0<<endl;
        return;
    }
    int ans = n - maxi;
    int temp = ceil((n - maxi)/(float)maxi) + 1;
    // cout<<n<<' '<<maxi<<' '<<temp<<endl;
    int k = 0;
    int curr = 1;
    while(temp > curr){
        curr<<=1;
        k++;
    } 
    // cout<<ans<<' '<<k<<endl;
    cout<<ans + k<<endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) solve();

    return 0;
}