#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n,rev = 0;
    cin >> n;
    while (n){
        rev = rev * 10 + n % 10;
        n /= 10;
    }
    cout << rev << "\n";

    return 0;
}