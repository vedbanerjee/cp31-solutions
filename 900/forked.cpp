#include <bits/stdc++.h>
using namespace std;

bool present(vector<int> &temp, vector<vector<int>> &queens){
    for(auto i : queens){
        if(i[0] == temp[0] && i[1] == temp[1]){
            // cout<<temp[0]<<' '<<temp[1]<<endl;
            // cout<<i[0]<<' '<<i[1]<<endl; 
            return true;
        }
    }
    return false;
}

void solve() {
    int a,b;
    cin>>a>>b;
    int xk, yk;
    cin>>xk>>yk;
    int xq, yq;
    cin>>xq>>yq;
    vector<vector<int>> dirs1 = {{-a, -b}, {-b, -a}, {a, -b}, {b, -a}, {-a, b}, {-b, a}, {a, b}, {b, a}};
    vector<vector<int>> dirs2 = {{-a, -a}, {-a, a}, {a, -a}, {a, a}};
    vector<vector<int>> dirs;
    if(a == b){
        dirs = dirs2;
    }
    else{
        dirs = dirs1;
    }
    vector<vector<int>> king;
    for(auto i : dirs){
        int t1 = xk + i[0];
        int t2 = yk + i[1];
        king.push_back({t1, t2});
    }
    vector<vector<int>> queen;
    for(auto i : dirs){
        int t1 = xq + i[0];
        int t2 = yq + i[1];
        queen.push_back({t1, t2});
    }
    // for(auto i : king){
    //     cout<<i[0]<<','<<i[1]<<' ';
    // }
    // cout<<endl;
    // for(auto i : queen){
    //     cout<<i[0]<<','<<i[1]<<' ';
    // }
    // cout<<endl;
    int ans = 0;
    for(auto i : king){
        if(present(i, queen)){
            ans++;
        }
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