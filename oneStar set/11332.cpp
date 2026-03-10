#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    while(cin >> s){
        if(s == "0"){
            break;
        }

        while(s.size() > 1){
            int ans = 0;
            for(auto &p : s){
                ans += p - '0';
            }

            s = to_string(ans);
        }

        cout << stoi(s) << "\n";
    }
}