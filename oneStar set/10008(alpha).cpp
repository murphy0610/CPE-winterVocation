#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    cin.ignore(); // 吃掉一個字元不一定是換行
    //cout << n << "ck1\n";
    vector<int> cAt(26, 0); // char Appear time
    while(n--){
        string s;
        getline(cin, s);
        //cout << "checkPoint 0\n"; 
        //cout << s << endl;
        for(char c : s){
            if((0 <= c - 'a') && (c - 'a' < 26)){
                cAt[c - 'a']++;
            }
            else if((0 <= c - 'A') && (c - 'A' < 26)){
                cAt[c - 'A']++;
            }
        }
        /*
        for(char c : s){
            if(isalpha(c)){
                c = toupper(c);
                cAt[c - 'A']++;
            }
        }
        */
    }

    vector<pair<char, int>> ansv;
    for(int i = 0; i < 26; i++){
        if(cAt[i] > 0){
            ansv.push_back({char(i + 'A'), cAt[i]}); /// important
        }
    }
    /*
        ansv存一個pair的物件 (char(i + 'A'), cAt[i])尚未組成物件
        push_back一個已存在的物件
        emplace_back是用參數在vec裡建構物件
    1. 加上{}視為一個物件，因為pair<char, int> = {char, int}; 等價
    ansv.push_back({char(i + 'A'), cAt[i]});
    2.
    ansv.push_back(make_pair(char(i + 'A'), cAt[i]));
    3. 
    ansv.emplace_back(char(i + 'A', cAt[i]);
    */

    sort(ansv.begin(), ansv.end(), [](auto &a, auto &b){
        if(a.second != b.second){
            return a.second > b.second;
        }
        else{
            return b.first > a.first;
        } 
    });
    /*
    sort(v.begin(), v.end(), [](auto &a, &b){
        if(a.first != b.first){
            return a.first > b.first; // 回傳true值
        }
        return a.second < b.second;

        ===
        bool cmp(const pair<char, int> &a, const pair<char, int> &b){
            return a.first > b.first;
        }
        sort(v.begin(), v.end(), cmd);
    });
    */

    // for(int/ char/ auto &p : ansv)
    for(auto &p : ansv){
        cout << p.first << " " << p.second << "\n";
    }
}

/*
3
This is a test.
Count me 1 2 3 4 5.
Wow!!!! Is this question easy?
*/