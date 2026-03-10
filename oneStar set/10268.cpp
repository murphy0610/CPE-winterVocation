#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int x;
    while(cin >> x){
        string s;
        cin.ignore();
        getline(cin, s);

        istringstream iss(s);
        int a;
        vector<int> v;
        while(iss >> a){
            v.push_back(a);
        }
        reverse(v.begin(), v.end());

        vector<int> d;
        int index = 0;
        for(auto& p : v){
            d.push_back(p * index++);
        }

        int ans = 0, temp = 1;
        bool flag = false;
        for(auto& p : d){
            if(flag){
                ans += p * temp;
                temp *= x;
            }
            flag = true;
        }

        cout << ans << endl;
    }
}