#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    while(n--){
        int t;
        cin >> t;

        int biIndex = 0;
        int a = t;
        while(a > 1){
            if(a % 2 == 1){
                biIndex++;
            } a /= 2;
        }if(a == 1) biIndex++;

        int hiIndex = 0;
        for(char c : to_string(t)){ // s = to_string(t);
            int b = c - '0';
            while(b > 1){
                if(b % 2 == 1){
                    hiIndex++;
                }b /= 2;
            }if(b == 1) hiIndex++;
        }
        /*
        while(digit > 0){
            hiIndex += (digit & 1); // 確認最後一位是不是1 加上去 13 & 1 1101 & 0001 = 000?
            digit >>= 1; // 向右移一位  1101 >>= 110
        }
        */
        cout << biIndex << " " << hiIndex << "\n";
    }
}