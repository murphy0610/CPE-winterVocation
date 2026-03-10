#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    //cin.ignore();
    cin.ignore(numeric_limits<streamsize>::max(), '\n'); /// ***這題需要吃掉整行*** (numeric_limits<streamsize>::max(), '\n')

    while(n--){
        string line;
        getline(cin, line);

        istringstream iss(line);

        vector<int> v;
        int h;
        iss >> h;
        for(int i = 0; i < h; i++){
            int tmp;
            iss >> tmp;
            v.push_back(tmp);
        }
        sort(v.begin(), v.end());

        long long ans = 0;
        int mid = v[v.size() / 2];
        for(auto &a : v){
            ans += llabs((a - mid));
        }

        cout << ans << endl;
    }
}
/*
3
2 2 4
3 2 4 6
4 2 1 999 5
*/