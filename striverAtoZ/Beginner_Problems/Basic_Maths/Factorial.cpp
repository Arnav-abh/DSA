#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll x = 1;
    int n;
    cin >> n;
    if (n==0){
        cout << 1 << "\n";
        return 0;
    }
    while (n){
        x *= n;
        n--;
    }
    cout << x << "\n";

    return 0;
}