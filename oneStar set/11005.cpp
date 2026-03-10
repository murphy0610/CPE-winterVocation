#include<bits/stdc++.h>
using namespace std;

inline vector<int> val(long long a, int p){
    vector<int> v;
    //cout << "check\n";
    while(a > 0){
        v.push_back(a % p);
        a /= p;
    }
    reverse(v.begin(), v.end());

    return v;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    int index = 0;
    cin >> n;
    while(n--){
        cout << "Case " << ++index << ":\n";
        vector<int> cost;
        int A = 36;
        while(A--){
            int base;
            cin >> base;
            cost.push_back(base);
        }

        int tcase;
        cin >> tcase;

        long long a;
        while(tcase--){
            cin >> a;
            cout << "Cheapest base(s) for number " << a << ":";

            vector<vector<int>> degree; //若先開空間則會直接加到40後
            for(int p = 2; p <= 36; p++){
                degree.push_back(val(a, p));
            }

            vector<int> total;
            for(int i = 0; i < 35; i++){
                int temp = 0;
                for(auto &p : degree[i]){
                    temp += cost[p];
                }
                total.push_back(temp);
            }
        
            vector<int> copy = total;
            sort(total.begin(), total.end());

            for(int i = 0; i < 35; i++){
                if(copy[i] == total[0]){
                    cout << " " << i + 2;
                }
            }
            cout << "\n";
        }
        if(n) cout << "\n";
    }
}

/*
1
10 8 12 13 15 13 13 16 9
11 18 24 21 23 23 23 13 15
17 33 21 23 27 26 27 19 4
22 18 30 30 24 16 26 21 21
2
12345
14
*/
/*
2
10 8 12 13 15 13 13 16 9
11 18 24 21 23 23 23 13 15
17 33 21 23 27 26 27 19 4
22 18 30 30 24 16 26 21 21
5
98329921
12345
800348
14
873645
1 1 1 1 1 1 1 1 1
1 1 1 1 1 1 1 1 1
1 1 1 1 1 1 1 1 1
1 1 1 1 1 1 1 1 1
4
0
1
10
100
*/