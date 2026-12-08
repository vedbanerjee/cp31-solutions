#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n;
    cin>>n;
    if(n&1 || n == 2){
        cout<<-1<<endl;
        return;
    }
    if(n == 4 || n == 6){
        cout<<"1 1"<<endl;
        return;

    }
    long long mini, maxi;
    if(n%6 == 0){
        mini = n/6;
    }
    else if(n%6 == 4){
        mini = (n - 4)/6 + 1;
    }
    else{
        mini = (n - 8)/6 + 2;
    }
    if(n%4 == 0){
        maxi = n/4;
    }
    else{
        maxi = (n - 6)/4 + 1;
    }
    cout<<mini<<' '<<maxi<<endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) solve();

    return 0;
}