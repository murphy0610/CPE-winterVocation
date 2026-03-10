#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    const unordered_map<char, string> fingering = {
        {'c', "0111001111"},
        {'d', "0111001110"},
        {'e', "0111001100"},
        {'f', "0111001000"},
        {'g', "0111000000"},
        {'a', "0110000000"},
        {'b', "0100000000"},
        {'C', "0010000000"},
        {'D', "1111001110"},
        {'E', "1111001100"},
        {'F', "1111001000"},
        {'G', "1111000000"},
        {'A', "1110000000"},
        {'B', "1100000000"}
    }; // key, value not in order;

    int t;
    cin >> t;
    string s;
    cin.ignore();

    while(t--){
        getline(cin, s); //吃空白行

        vector<int> cnt(10, 0);
        vector<int> pre(10, 0);
        for(auto c : s){
            auto it = fingering.find(c); //find key
            string press = it->second; //若要&press = it->second; 需要加上const 因為是直接取值
            for(int i = 0; i < 10; i++){
                if(((press[i] - '0') == 1) && (pre[i] == 0)) cnt[i]++;//(int)'0' = 48; 不能直接轉int
                pre[i] = press[i] - '0';
            }
        }

        for(int i = 0; i < 10; i++){
            cout << cnt[i];
            if(i < 9) cout << " ";
        }
        cout << "\n";
    }
}
/*
3
cdefgab
BAGFEDC
CbCaDCbCbCCbCbabCCbCbabae
*/