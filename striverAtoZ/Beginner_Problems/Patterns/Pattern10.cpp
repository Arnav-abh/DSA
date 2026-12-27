#include <bits/stdc++.h>
using namespace std;

void pattern(int n){
    for(long long i=(-1*n) + 1;i<n;i++){
        for(long long j=0;j< n - abs(i);j++){
            cout << "*";
        }
        cout << "\n";
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);


    long long n;
    cin >> n;
    
    pattern(n);

    return 0;
}
