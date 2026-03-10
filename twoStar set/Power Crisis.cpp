#include<bits/stdc++.h>
using namespace std;

int sol(int n, int k){
    int ls = 0;
    for(int r = 2; r <= n; r++){
        ls = (ls + k) % r;
    }
    return ls;
}
//9 1 2 3 +4 5 6 7 8 9
//8   6 7 8 9 1 2 3 4
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;
    while(cin >> n){
        if(n == 0) break;

        int i = 0;
        while(++i){
            if(sol(n - 1, i) == 11){
                cout << i << "\n";
                break;
            }
        }
    }
}