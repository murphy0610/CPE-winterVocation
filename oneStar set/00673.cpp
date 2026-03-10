#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    cin.ignore();

    while(n--){
        string s;
        getline(cin, s);
        if(s.empty()){
            cout << "Yes\n";
            continue;
        }

        stack<char> t;
        for(auto c : s){
            if(t.empty()){
                t.push(c);
                continue;
            }
            if(c == ')' && t.top() == '('){
                t.pop();
            }
            else if(c == ']' && t.top() == '['){
                t.pop();
            }
            else t.push(c);
        }
        if(t.empty()) cout << "Yes\n";
        else cout << "No\n";
    }
}

/*
3
([])
(([()])))
([()[]()])()
*/
/*
1
([])
*/