#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int m, n, h;
    cin >> m >> n >> h;

    int r, c, d; //decision
    vector<vector<int>> v(m, vector<int>(n, 0));
    vector<vector<vector<bool>>> vb(m, vector<vector<bool>>(n, vector<bool>(2, false))); 

    int maxIndex = 0, ans = 0;
    while(h--){
        //cout << "ckp0\n"; 
        cin >> r >> c >> d;
        if(d == 0){
            v[r][c] = 1;
            for(int i = r + 1; i < m; i++){
                if(v[i][c] == 1){
                    for(int j = r + 1; j < i; j++){
                        v[j][c] = 2;
                        vb[j][c][0] = true;
                    }
                    break;
                }
            }

            for(int i = r - 1; i >= 0; i--){
                if(v[i][c] == 1){
                    for(int j = r - 1; j > i; j--){
                        v[j][c] = 2;
                        vb[j][c][0] = true;
                    }
                    break;
                }
            }

            for(int i = c + 1; i < n; i++){
                if(v[r][i] == 1){
                    for(int j = c + 1; j < i; j++){
                        v[r][j] = 2;
                        vb[r][j][1] = true;
                    }
                    break;
                }
            }

            for(int i = c - 1; i >= 0; i--){
                if(v[r][i] == 1){
                    for(int j = c - 1; j > i; j--){
                        v[r][j] = 2;
                        vb[r][j][1] = true;
                    }
                    break;
                }
            }
            /*
            for(auto &a : v){
                for(auto &b : a){
                    cout << b << " ";
                } cout << "\n";
            } cout << "\n";
            */           
        }
        else{
            v[r][c] = 0;
            for(int i = r + 1; i < m; i++){
                if(v[i][c] == 1){
                    for(int j = r + 1; j < i; j++){
                        vb[j][c][0] = false;
                        if(!vb[j][c][1]){
                            v[j][c] = 0;
                        }
                    }
                    break;
                }
            }

            for(int i = r - 1; i >= 0; i--){
                if(v[i][c] == 1){
                    for(int j = r - 1; j > i; j--){
                        vb[j][c][0] = false;
                        if(!vb[j][c][1]){
                            v[j][c] = 0;
                        }
                    }
                    break;
                }
            }

            for(int i = c + 1; i < n; i++){
                if(v[r][i] == 1){
                    for(int j = c + 1; j < i; j++){
                        vb[r][j][1] = false;
                        if(!vb[r][j][0]){
                            v[r][j] = 0;
                        }
                    }
                    break;
                }
            }

            for(int i = c - 1; i >= 0; i--){
                if(v[r][i] == 1){
                    for(int j = c - 1; j > i; j--){
                        vb[r][j][1] = false;
                        if(!vb[r][j][0]){
                            v[r][j] = 0;
                        }
                    }
                    break;
                }
            }
            /*
            for(auto &a : v){
                for(auto &b : a){
                    cout << b << " ";
                } cout << "\n";
            }
            */
        }

        int temp = 0;
        for(auto &a : v){
            for(auto &b : a){
                if(b) temp++;
            }

            if(temp > maxIndex) maxIndex = temp;
        }
    }

    for(auto &a : v){
        for(auto &b : a){
            if(b) ans++;
        }
    }

    cout << maxIndex << "\n" << ans << "\n";
}

/*
3 5 6
0 0 0
0 2 0
2 2 0
2 0 0
2 4 0
2 2 1
*/