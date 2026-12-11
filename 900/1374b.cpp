#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    int two = 0, three = 0;
    while(n%2 == 0){
        n = n/2;
        two++;
    }
    while(n%3 == 0){
        n = n/3;
        three++;
    }
    if(n > 1 || two > three){
        cout<<-1<<endl;
        return ;
    }
    cout<<2*three - two<<endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) solve();

    return 0;
}