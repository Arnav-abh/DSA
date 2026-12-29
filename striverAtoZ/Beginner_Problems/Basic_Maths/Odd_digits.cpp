#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n;
    cin >> n;
    int count = 0;
    while (n){
        if ((n%10)%2 != 0){
            count++;
        }
        n /= 10;
    }
    cout << count << "\n";

    return 0;
}