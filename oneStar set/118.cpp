#include <bits/stdc++.h>
using namespace std;

int main(){
    int boardX, boardY;
    cin >> boardX >> boardY;

    int x, y, nx, ny;
    char dir;
    vector<vector<bool>> scent(boardX + 2, vector<bool>(boardY + 2, false));
    // vector<vector<int>> name(boardX + 1, vector<int>(boardY + 1, true));
    while(cin >> x >> y >> dir){
        string instruc;
        cin >> instruc;

        int dirIndex;
        int fallornot = false;
        nx = x; ny = y;

        char movement[4] = { 'E', 'S', 'W', 'N'};
        /*
        const string direction = "NESW";
        const int dx[4] = {0, 1, 0, -1};
        const int dy[4] = {1, 0, -1, 0};

        int d = direction.find(dir);
        int vari = string name.find(char name)
        */
        int move[4][2] = { {1, 0}, {0, -1}, {-1, 0}, {0, 1}};
        
        for(int i = 0; i < 4; i++){
            if(movement[i] == dir){
                dirIndex = i;
                break;
            }
        }

        for(int i = 0; i < instruc.size(); i++){
            //for(char c : instruc)
            if(instruc[i] == 'R'){
                // c == 'L'
                dirIndex++; dirIndex %= 4;
            }
            else if(instruc[i] == 'L'){
                dirIndex += 4; dirIndex--; dirIndex %= 4;
            }
            else if(instruc[i] == 'F'){
                x += move[dirIndex][0];
                y += move[dirIndex][1];

                if((x > boardX || y > boardY) || x < 0 || y < 0){
                    //cout << "checkIn point\n";
                    if(scent[nx][ny]){
                        //cout << "Error\n";
                        x = nx; y = ny;
                    }
                    else{
                        //cout<< scent[3][3] << " " << "Fisrst fall\n";
                        scent[nx][ny] = true;
                        fallornot = true; 
                        break;
                    }
                }
                else nx = x; ny = y;
            }
            else cout << "Error\n";
            
            //cout << nx << " " << ny << " " << movement[dirIndex] << "\n";
        }

        cout << nx << " " << ny << " " << movement[dirIndex];
        if(fallornot) cout << " " << "LOST";
        cout << endl;
    }
}

/*
5 3
1 1 E
RFRFRFRF
3 2 N
FRRFLLFFRRFLL
0 3 W
LLFFFLFLFL
*/