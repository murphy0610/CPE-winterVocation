#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    while(cin >> n){
        long long index = 1;
        int cnt = 1;
        while(index % n != 0){
            index %= n;
            index *= 10;
            index++;
            cnt++;
        }

        cout << cnt << "\n";
    }
}