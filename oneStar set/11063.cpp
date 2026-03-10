#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    int index = 1;
    while(cin >> n){
        vector<int> v;
        for(int j = 0; j < n; j++){
            int i;
            cin >> i;
            v.push_back(i);
        }

        set<int> s;
        bool flag = true;
        for(int i = 0; i < n; i++){
            if(!flag) break;
            for(int j = i; j < n; j++){
                if(s.count(v[i] + v[j])){
                    flag = false;
                    break;
                }
                else s.insert(v[i] + v[j]);
            }
        }

        if(!flag) cout << "Case #" << index++ << ": It is not a B2-Sequence.\n";
        else cout << "Case #" << index++ << ": It is a B2-Sequence.\n";

    }
}

/*
s.find(5);
s.erase(5);       // 刪掉 5
會由小到大
*/
/*
4
1 2 4 8
4
3 7 10 14
5
13 14 15 16 17
*/
//(unsigned char) c 表示沒有正負 適合用在map[(unsigned char) c]