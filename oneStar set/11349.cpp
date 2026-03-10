#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    int index = 1;
    while(n--){
        cin.ignore(5, '=');
        //cin.ignore(numeric_limits(streamsize), '\n'); false
        //cin.ignore(numeric_limits<streamsize>::max(), '\n'); true
        //cin.ignore(numeric_limits<streamsize>::max(), '\n'); ans

        int m;
        cin >> m;
        int k = m * m;    
        bool sym = true;
        vector<long long> v(m * m);
        for(int i = 0; i < m * m; i++){
            cin >> v[i];
            if(v[i] < 0) sym = false;
        }

        if(sym){
            for(int i = 0; i <= (k - 1) / 2; i++){
                if(v[i] != v[k - 1 - i]){
                    sym = false;
                    break;
                }
            }
        }

        if(sym) cout << "Test #" << index++ << ": Symmetric.\n";
        else cout << "Test #" << index++ << ": Non-symmetric.\n";
    }
}

/*
2
N = 3
5 1 3
2 0 2
3 1 5
N = 3
5 1 3
2 0 2
0 1 5
*/