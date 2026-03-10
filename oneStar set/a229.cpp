#include<bits/stdc++.h>
using namespace std;

void pt(string s, char c, int n, int i, int j){

    string st = s + c;

    if(j > i || i > n || j > n){
        return;
    }

    if((i + j) == n * 2 - 1){
        st += ')';
        cout << st << "\n";
        return;
    }

    pt(st, '(', n, i + 1, j);
    pt(st, ')', n, i, j + 1);
}    

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    while(cin >> n){
        string s = "";
        pt(s, '(', n, 1, 0);
    }
}

/*
    cout << st << " " << s << " " << c << "\n"
         << n << " " <<  i  << " " << j << "\n"
         << (i + j) << " " << n * 2 - 1 << "\n";
*/