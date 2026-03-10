#include<bits/stdc++.h>
using namespace std;

inline int side(vector<vector<char>> &v, int x, int y){
    bool reach = false;

    int l = 0;
    while(!reach){
        int na = x + l, nb = x - l;
        int nc = y + l, nd = y - l;
        //cout << na << nb << nc << nd << endl;
        if(nb < 0 || nd < 0 || na > v.size() - 1 || nc > v[0].size() - 1) break;
        //cout << "f\n";
        for(int i = nb; i <= na; i++){ //cout << i << endl;
            for(int j = nd; j <= nc; j++){ 
                if(v[i][j] != v[x][y]) reach  = true;
                //cout << j << endl;
            }
        }
        //cout << "check\n";
        if(!reach) l++;
    }
    return l;
}

/*
for (int k = 1; ; k++) {
                int top = r - k, bot = r + k, lef = c - k, rig = c + k;
                if (top < 0 || bot >= M || lef < 0 || rig >= N) break;

                bool ok = true;

                // 上下邊
                for (int j = lef; j <= rig && ok; j++) {
                    if (g[top][j] != ch || g[bot][j] != ch) ok = false;
                }
                // 左右邊
                for (int i = top; i <= bot && ok; i++) {
                    if (g[i][lef] != ch || g[i][rig] != ch) ok = false;
                }

其實可以檢查外面那個圈圈就好 不用每次都掃過一次面積
*/

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--){
        int n, m, q;
        cin >> n >> m >> q;
        cout << n << " " << m << " " << q << "\n";

        char c;
        vector<vector<char>> v(n, vector<char>(m));
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                cin >> c;
                v[i][j] = c;
            }
        }

        int x, y;
        while(q--){
            cin >> x >> y;
            cout << side(v, x, y) * 2 - 1 << "\n";
        }
    }
    
}

/*
1
7 10 4
abbbaaaaaa
abbbaaaaaa
abbbaaaaaa
aaaaaaaaaa
aaaaaaaaaa
aaccaaaaaa
aaccaaaaaa
1 2
2 4
4 6
0 0
*/