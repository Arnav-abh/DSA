#include <bits/stdc++.h>
using namespace std;

void pattern(int n){
    for(long long i=0;i<n;i++){
        if (i == 0 || i == (n-1)){
            for(long long j=0;j<n;j++){
                cout << "* ";
            }
        }
        else{
            cout << "* ";
            for (long long j=1;j<n-1;j++){
                cout << "  ";
            }
            cout << "* ";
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
