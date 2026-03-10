#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a, b, f = 1;
    char c;
    while(cin >> a >> b){
        if(a == 0) break;
        cout << "Field #" << f++ << ":\n";

        vector<vector<char>> v(a, vector<char>(b));
        vector<pair<int, int>> p = {{0, 1}, {0, -1}, {-1, 0}, {1, 0}, {1, 1}, {1, -1}, {-1, -1}, {-1, 1}};
        /*
            // 8 directions
    int dx[8] = {-1,-1,-1, 0,0, 1,1,1};
    int dy[8] = {-1, 0, 1,-1,1,-1,0,1};
        */
        for(int i = 0; i < a; i++){
            for(int j = 0; j < b; j++){
                cin >> c;
                v[i][j] = c;
            }
        }
        /*
           vector<string> grid(n);
        for (int i = 0; i < n; i++) cin >> grid[i]; // 直接把整個當字串讀 字串就是陣列了
        */

        for(int i = 0; i < a; i++){
            for(int j = 0; j < b; j++){

                int index = 0;
                for(auto& q : p){
                    int nx = i + q.first;
                    int ny = j + q.second;

                    if(nx >= 0 && nx < a && ny >= 0 && ny < b){
                        if(v[nx][ny] == '*'){
                            index++;
                            //cout << index << "\n";
                        }
                    }
                }
                if(v[i][j] == '.' ){
                    v[i][j] = '0' + index;
                }
            }
        }

        for(int i = 0; i < a; i++){
            for(int j = 0; j < b; j++){
                cout << v[i][j];
            }
            cout << "\n";
        }
        cout << "\n";
    }
}

/*
4 4
*...
....
.*..
....
3 5
**...
.....
.*...
0 0
*/