#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n,num,rev = 0;
    cin >> n;
    num = n;
    while (n){
        rev = rev * 10 + n % 10;
        n /= 10;
    }
    cout << boolalpha << (rev == num) << "\n";

    return 0;
}