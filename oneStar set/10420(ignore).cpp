#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    //cin.ignore(75, '\n');
    cin.ignore(numeric_limits<streamsize>::max(), '\n'); // numeric_limits <streamsize> max()
    /*
    cin.ignore(streamsize count = 1(要跳過多少字元，預設為1), int_type delim = Traits::eof() (讀到eof為止))
    cin.ignore(75 跳過75字元, '\n' 讀到換行為止)
    */
    //cin.ignore(75, '\n')
    //cin.ignore(numeric_limits<streamsize>::max(), '\n');
    //std::cin.ignore(std::streamsize count = 1, int_type delim = Traits::eof())

    map<string, int> m;
    while(n--){
        string s;
        getline(cin, s);

        string name;
        istringstream iss(s);
        iss >> name;
        //cout << name << "\n";

        m[name]++;
    }

    /*
    vector<pair<string, int>> v(m.begin(), m.end());
    sort(v.begin(), v.end(), [](auto &a, auto &b){
        if(a.second != b.second) return a.second > b.second;
        return a.first > b.first;
    });
    */
    
    for(auto &p : v){
        cout << p.first << " " << p.second << "\n";
    }
}
/*
3
Spain Donna Elvira
England Jane Doe
Spain Donna Anna
*/