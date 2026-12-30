#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n,num,sum = 0;
    cin >> n;
    if (n < 0){
        cout << false;
        return 0;
    }
    num = n;
    int count = 0;
    while (n){
        count++;
        n /= 10;
    }
    n = num;
    while(n){
        sum += pow((n%10),count);
        n /= 10;
    }
    cout << boolalpha << ((num) == (sum))<< "\n";

    return 0;
}