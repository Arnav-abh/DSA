#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n;
    cin >> n;
    if (n==0){
        cout << 1 << '\n';
        return 0;
    }
    int count = 0;
    while (n){
        count++;
        n /= 10;
    }
    cout << count << "\n";

    return 0;
}