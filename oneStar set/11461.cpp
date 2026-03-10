/*
squt(x);
is double.

pow(2, 10);

llround(-2.5) = -3
floor = -3
ceil = -2

long long t = llround(sqrt((long double)n));
if(t * t == n)
*/

#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a, b;
    while(cin >> a >> b){
        if(a == 0 && b == 0) break;

        int m = ceil(sqrt(a));
        int n = floor(sqrt(b));

        cout << n - m + 1 << "\n";
    }
}