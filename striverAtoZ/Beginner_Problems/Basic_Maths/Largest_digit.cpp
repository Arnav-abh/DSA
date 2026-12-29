#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n;
    int largest = 0;
    cin >> n;
    while (n){
        if (abs(n % 10) > largest){
            largest = abs(n % 10);
        }
        n /= 10;
    }
    cout << largest << "\n";

    return 0;
}