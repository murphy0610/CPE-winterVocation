#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    while(cin >> n){
        vector<int> vVal(n, 0);
        vector<int> vSub(n - 1, 0);

        for(int i = 0; i < n; i++){
            cin >> vVal[i];
            //cout << vVal[i];
            if(i > 0){
                int tmp = vVal[i] - vVal[i - 1];
                if(tmp > 0){
                    vSub[i - 1] = tmp;
                }else vSub[i - 1] = -tmp;
                /*
                temp = llabs(a[i] - a[i - 1]);
                */
                //cout << vSub[i - 1] << endl;
            }
        }

        sort(vSub.begin(), vSub.end());
       vector<int> subsubv(n - 2, 0);
       for(int i = 0; i < n - 2; i++){
            //cout << vSub[i + 1] << " " << vSub[i] << endl;
            subsubv[i] = vSub[i + 1] - vSub[i];
       }
        //cout << n << endl;
        if(subsubv[0] == 1 && subsubv[n - 3] == 1 && vSub[0] == 1 && vSub[n - 2] == n - 1){
            cout << "Jolly\n";
        }else cout << "Not jolly\n";
    }
}
/*
4 1 4 2 3
5 1 4 2 -1 6
*/
/*
use vector<bool> seen[n](n, false);
巡是不是都是看過的
for(auto &a : seen)
{
    if(seen == false){
        break;
    }
}

cout << (ok? "Jolly\n" : "Not jolly\n");
*/