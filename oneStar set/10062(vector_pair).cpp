#include<bits/stdc++.h>
using namespace std;

int main(){
    string s;

    while(getline(cin, s)){

        vector<pair<int, int>> v;
        /*
        assign way
        1.
        vector<pair<int, int>> v(n, {1, 1}); //make_pair(1, 1)
        2. 
        v.assign(n, {1, 1});
        */

        for(int i = 0; i < s.size(); i++){
            
            char c = s[i];
            //cout << c << "\n";

            if(v.empty()){
                v.emplace_back(c - 'A' + 65, 1);
                //cout << "ckp0\n";
            }
            else{
                
                bool add = false;
                for(auto &a : v){
                    if(a.first == (c - 'A' + 65)){
                        a.second++;
                        add = true;
                        break;
                    }
                }
                if(!add){
                    v.emplace_back(c - 'A' + 65, 1);
                    //cout << "ckp1\n";
                    //cout << a.first << " " << c - 'A' + 65 << "\n";
                }
            }
            
        }
        
        sort(v.begin(), v.end(), [](auto &a, auto &b){
            if(a.second != b.second){
                return a.second < b.second;
            }
            return a.first > b.first;
        });
        /*
        sort(v.begin(), v.end(), [](int &a, int &b){

        });
        */

        for(auto &a : v){
            cout << a.first << " " << a.second << "\n";
        }
    }
}

/*
AAABBC
122333
*/

/*
here are some useful tips;

1. map

map是個容器存資料數量，當val已存在就算數量，尚未存在就建立此資料進map
map<char, int> cnt;
for(char c : s){
    cnt[c]++;
}

vector<pair<int, int>> v;
for(auto &p : cnt){
    v.push_back({p.second, (int)p.first});
}

sort(v.begin(), v.end(), [](auto& a, auto& b){
//////
});
*/