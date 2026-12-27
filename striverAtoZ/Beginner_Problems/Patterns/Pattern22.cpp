#include <bits/stdc++.h>
using namespace std;

void pattern(int n){
    for(long long i=1;i<=2 * n - 1;i++){
        for(long long j=1;j<=2*n - 1;j++){
            cout << max(abs(i-n) + 1,abs(j-n) + 1) << " ";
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
