/*
125 5
30 3
80 2
81 3
*/
// 每行有兩個非負整數n和m ==>> 表示從0開始

#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n, m;
    while(cin >> n >> m){
        if(n == 1){
            cout << "1\n";
            continue;
        }
        if(n == 0 || m == 0 || m == 1){
            cout << "Boring!\n";
            continue;
        }

        vector<long long> v;
        while(n > 0){
            long long temp = n % m;

            v.push_back(n);
            if(n == 1) break;

            if(n % m == 0){
                n /= m;
            }
            else{
                break;
            }
        }
        if(n == 1){
            for(long long a : v){
                cout << a << " ";
            }
        }
        else cout << "Boring!";
        cout << "\n";
    }
}

/*
abs絕對值 log就log round去最接近的整數值
abs(log(n, m) - round(log(n, m))) < 1e-7　(0.0000001)

cus log(n, m) will be double like 2.999999999997, so calculate precisely enough to be acceptable error;
*/