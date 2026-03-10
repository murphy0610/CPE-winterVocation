#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    //cout << (int)'1' << " " << (int)'J' << " " << (int)'*' << "\n"; 
    for(auto c : s){
        cout << (char)((int)c - 7);
    }cout << "\n";
}
/*
1JKJ'pz'{ol'{yhklthyr'vm'{ol'Jvu{yvs'Kh{h'Jvywvyh{pvu5
*/