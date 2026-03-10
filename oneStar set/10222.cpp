#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string table="`1234567890-=qwertyuiop[]asdfghjkl;'zxcvbnm,./";

    map<char,char> m;
    for(int i = 2; i < table.size(); i++){
        m[table[i]] = table[i - 2];
    }

    string s;
    while(getline(cin, s)){
        for(auto& p : s){
            if(p == ' '){
                cout << ' ';
                continue;
            }
            if(p == 92){
                cout << '[';
                continue;
            }

            cout << m[p];
        }
        cout << "\n";
    }
}

/*
k[r dyt i[o
p '[nt ]y[jyd.
*/

/*
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    const string kb = "`1234567890-=qwertyuiop[]\\asdfghjkl;\'zxcvbnm,./";
    char c;
    while (cin.get(c)) {
        if (c == ' ' || c == '\n') {
            cout << c;
            continue;
        }
        auto pos = kb.find(c);
        if (pos != string::npos) {
            cout << kb[pos - 2];
        } else {
            // 題目保證不會有不合理字元，但保險起見
            cout << c;
        }
    }
    return 0;
}
// auto pos = table.find(c);
// cout << table[pos - 2];
*/