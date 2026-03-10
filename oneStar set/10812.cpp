#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    while(n--){
        bool sence = true;

        long long a, b;
        cin >> a >> b;

        if((a - b) < 0 || (a - b)&1LL) sence = false;

        long long c = (a + b) / 2;
        long long d = (a - b) / 2;

        if(d > c) swap(c, d);
        if(sence) cout << c << " " << d << "\n";
        else cout << "impossible\n";
    }
}