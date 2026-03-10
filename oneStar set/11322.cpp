#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    while(cin >> n >> m){
        if(n == 0){
            cout << "0 0\n";
            break;
        }
        cout << n << " " << m << "\n";

        vector<int> v(n);
        for(int i = 0; i < n; i++) cin >> v[i];

        // sort(v.begin(), v.end(), [])
        /*
            [m] copy m
            [&m] catch m; if m change the m in sort change too
            [&] catch for all
            [=] copy for all
        */
        sort(v.begin(), v.end(), [m](auto &a, auto &b){
            if(a % m != b % m){
                return a % m < b % m;
            }
            if(a % 2 != b % 2){
                return a % 2 == 1;
            }
            if(a % 2 == 0){
                return a < b;
            }
            return a > b;
        });

        for(auto &p : v) cout << p << "\n";
    }
}   
/*
15 3
1
2
3
4
5
6
7
8
9
10
11
12
13
14
15
0 0
*/