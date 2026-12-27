#include <bits/stdc++.h>
using namespace std;

void pattern(int n){
    for(long long i=0;i<n;i++){
        for(long long j=0;j<n-i-1;j++){
            cout << " ";
        }
        for(long long k=(-1 * i);k<=i;k++){
            cout << "*";
        }
        cout << "\n";
    }
    for(long long i=n-1;i>=0;i--){
        for(long long j=0;j<n-i-1;j++){
            cout << " ";
        }
        for(long long k=(-1 * i);k<=i;k++){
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
