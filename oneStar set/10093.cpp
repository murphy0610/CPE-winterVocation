#include<bits/stdc++.h>
using namespace std;

static inline int val(char c){
    if(c >= '0' && c <= '9') return c - '0';
    else if(c >= 'a' && c <= 'z') return c - 'a' + 36; //白癡沒放z
    else if(c >= 'A' && c <= 'Z') return c - 'A' + 10;
    else return -1;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;

    while(cin >> s){

        int N = 1;
        long long sum = 0;
        for(auto& c : s){

            int temp = val(c);

            sum += temp;
            if(temp > N){
                N = temp;
            }
            /*
            N = max(N, temp);
            */
        }

        int ans = 0;
        for(int i = N; i < 62; i++){
            if(sum % i == 0){
                ans = i;
                break;
            }
        }

        if(ans != 0) cout << ans + 1 << endl;
        else cout << "such number is impossible!" << "\n";
    }
}

/*
3
5
A
*/