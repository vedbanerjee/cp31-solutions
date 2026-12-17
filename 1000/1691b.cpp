#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    map<int,vector<int>>mp;
    for(int i= 0; i < n; i++){
        int temp;
        cin>>temp;
        mp[temp].push_back(i);
    }
    for(auto i : mp){
        if(i.second.size() == 1){
            cout<<-1<<endl;
            return;
        }
    }
    for(auto i : mp){
        int temp = i.second[0];
        for(int j = 0; j < i.second.size() - 1; j++){
            i.second[j] = i.second[j + 1];
        }
        i.second[i.second.size() - 1] = temp;
        for(auto j : i.second){
            cout<<j + 1<<' ';
        }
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