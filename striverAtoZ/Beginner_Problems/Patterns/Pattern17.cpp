#include <bits/stdc++.h>
using namespace std;

void pattern(int n){
    for(long long i=0;i<n;i++){
        for(long long j=0;j<n-i-1;j++){
            cout << " ";
        }
        for(long long k=(-1 * i),x = 0;k<=i;k++){
            cout << char('A' + x);
            if (k < 0){
                x ++;;
            }
            else{
                x--;
            }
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
