#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    while(n--){
        int m;
        cin >> m;

        vector<bool> v(m + 1, false); //v(m, false) 是 0 ~ m - 1;

        int d;
        cin >> d;
        for(int i = 0; i < d; i++){
            int r;
            cin >> r;
            int p = r;

            while(r < m + 1){
                //cout << r << endl;
                if(r % 7 != 6 && r % 7 != 0){
                    v[r] = true;
                }
                r += p;
            }
        }

        int ans = 0;
        for(bool t : v){ // auto &a : v or bool &a : v FALSE bool a : v 才可以用 直接取值的&a 會出問題 C++裡bool以其他方式儲存
            //cout << t << endl;
            if(t){
                ans++;
            }
        }
        cout << ans << endl;
    }
}
/*
2
14
3
3
4
8
100
4
12
15
25
40
*/