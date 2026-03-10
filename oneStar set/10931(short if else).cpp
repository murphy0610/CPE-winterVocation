#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;
    while(cin >> n){
        if(n == 0) break;
        string s = "";

        int p = 0;
        while(n > 1){
            if(n&1LL){
                s.push_back('1');
                p++;
            } 
            else s.push_back('0');
            // s.push_back((n & 1LL) ? '0' : '1');

            n /= 2;
            //n >>= 1; >>=往右移一位
        }
        s.push_back('1');
        reverse(s.begin(), s.end());

        cout << "The parity of ";
        for(auto &a : s) cout << a;
        cout << " is ";
        cout << ++p <<" (mod 2).\n";
    }
}