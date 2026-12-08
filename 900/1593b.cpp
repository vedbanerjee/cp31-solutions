#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    vector<int> digits;
    int temp = n;
    while(temp){
        digits.push_back(temp%10);
        temp/=10;
    }
    reverse(digits.begin(), digits.end());
    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) solve();

    return 0;
}