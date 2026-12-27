#include <bits/stdc++.h>
using namespace std;

void pattern(int n){
    for(long long i=1;i<=n;i++){
        for(long long j=1;j<=i;j++){
            cout << j;
        }
        for(long long k=0;k<(2*n - 2*i);k++){
            cout << " ";
        }
        for(long long l=i;l>0;l--){
            cout << l;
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
