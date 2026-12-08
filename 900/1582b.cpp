#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    int num;
    int one = 0, zero = 0;
    for(int i = 0; i < n; i++){
        cin>>num;
        if(num == 0){
            zero++;
        }
        else if(num == 1){
            one++;
        }
    }
    unsigned long long ans = (unsigned long long)one * ((unsigned long long)1<<zero);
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