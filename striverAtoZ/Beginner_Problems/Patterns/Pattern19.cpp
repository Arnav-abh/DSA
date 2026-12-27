#include <bits/stdc++.h>
using namespace std;

void pattern(int n){
    long long x = 0;
    for(long long i=0;i<n;i++){
        for(long long j=0;j<n-i;j++){
            cout << "* ";
        }
        for(long long k=0;k<x;k++){
            cout << "  ";
        }
        for(long long j=0;j<n-i;j++){
            cout << "* ";
        }
        x += 2;
        cout << "\n";
    }
    x -= 2;
    for(long long i=1;i<=n;i++){
        for(long long j=1;j<=i;j++){
            cout << "* ";
        }
        for(long long k=0;k<x;k++){
            cout << "  ";
        }
        for(long long j=1;j<=i;j++){
            cout << "* ";
        }
        x -= 2;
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
