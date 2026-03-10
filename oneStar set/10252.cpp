#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s1, s2;
    while(cin >> s1 >> s2){
        sort(s1.begin(), s1.end());
        //cout << s1 << "\n";
        sort(s2.begin(), s2.end());
        //cout << s2 << "\n";

        vector<char> v;
        int k = 0;
        for(int i = 0; i < s2.size(); i++){
            for(int j = k; j < s1.size(); j++){
                if(s2[i] == s1[j]){
                    v.push_back(s2[i]);
                    k = j + 1;
                    break;
                }
            }
        }

        for(auto& a : v){
            cout << a;
        }
        cout << "\n";
    }
}

/*
pretty
women
walking
down
the
street
*/