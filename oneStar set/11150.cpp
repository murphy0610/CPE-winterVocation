#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    while(cin >> n){
        int ans = n;
        while(n > 2){
            ans += n / 3;
            int a = n / 3;
            int b = n % 3;
            n = a + b;
        }

        if(n == 2) cout << ++ans << endl;
        else cout << ans << endl;
    }
}