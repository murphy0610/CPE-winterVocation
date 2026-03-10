#include<bits/stdc++.h>
using namespace std;

inline long long gcd(int m, int n){
    while(m % n != 0){
        int r = m % n;
        m = n;
        n = r;
    }
    return n;
}

inline long long gcdval(int a){
    int index = 0;
    for(int i = 0; i < a - 1; i++){
        index += gcd(i + 1, a);
    }
    return index;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long index = 0;
    vector<long long> g(500, 0);
    for(int i = 2; i < 501; i++){
        g[i] = g[i - 1] + gcdval(i);
    }

    int n;
    while(cin >> n){
        if(n == 0) break;

        cout << g[n] << "\n";
    }
}