#include<bits/stdc++.h>
using namespace std;

inline void left(vector<int>& v){
    vector<int> t = {v[4], v[1], v[5], v[3], v[2], v[0]};
    v = t;
}

inline void right(vector<int>& v){
    vector<int> t = {v[5], v[1], v[4], v[3], v[0], v[2]};
    v = t;
}

inline void north(vector<int>& v){
    vector<int> t = {v[3], v[0], v[1], v[2], v[4], v[5]};
    v = t;
}

inline void south(vector<int>& v){
    vector<int> t = {v[1], v[2], v[3], v[0], v[4], v[5]};
    v = t;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    while(cin >> n){
        vector<int> v = {1, 2, 6, 5, 4, 3};
        
        if(n == 0) break;
        while(n--){
            string s;
            cin >> s;
            //、、"west"、"north"
            if(s == "east") right(v);
            if(s == "south") south(v);
            if(s == "north") north(v);
            if(s == "west") left(v);
            //cout << v[0] << "\n";
        }

        cout << v[0] << "\n";
    }
}

/*
1
north
3
north
east
south
0
*/