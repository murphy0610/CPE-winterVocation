#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a, b;
    while(cin >> a >> b){
        if(a == 0 && b == 0) break;
        int carry = 0;

        int sigA, sigB;
        int carryIndex = 0;
        while(a > 0 || b > 0){
            sigA = a % 10;
            sigB = b % 10;

            if(sigA + sigB + carry > 9){
                carry = 1;
                carryIndex++;
            }
            else carry = 0;

            a /= 10;
            b /= 10;
        }

        if(carryIndex == 0){
            cout << "No carry operation.\n";
        }
        else if(carryIndex == 1){
            cout << "1 carry operation.\n";
        }
        else if(carryIndex > 1){
            cout << carryIndex << " carry operations.\n";
        }
        else cout << "error\n";

    }
}
/*
123 456
555 555
123 594
0 0
*/