#include <bits/stdc++.h>
using namespace std;

void pattern(int n){
    for(long long i=n;i>=1;i--){
        for(long long j=0;j<i;j++){
            cout << char('A' + j);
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
