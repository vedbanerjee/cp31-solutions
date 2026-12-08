#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, k;
    cin>>n>>k;
    vector<int> temp;
    for(int i = 0; i < n; i++){
        int t;
        cin>>t;
        temp.push_back(t);
    }
    if(k > 1){
        cout<<"YES"<<endl;
        return ;
    }
    for(int i = 1; i < n; i++){
        if(temp[i] < temp[i - 1]){
            cout<<"NO"<<endl;
            return;
        }
    }
    cout<<"YES"<<endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) solve();

    return 0;
}