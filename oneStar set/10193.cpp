#include<bits/stdc++.h>
using namespace std;

#include <bits/stdc++.h>
using namespace std;

static long long binToLL(const string &s) {
    long long x = 0;
    for (char c : s) {
        x = x * 2 + (c - '0');
    }
    return x;
}

static long long gcdll(long long a, long long b) {
    while (b != 0) {
        long long r = a % b;
        // gcd可以用取餘數
        a = b;
        b = r;
    }
    return a;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;
    for (int p = 1; p <= N; p++) {
        string s1, s2;
        cin >> s1 >> s2;

        long long a = binToLL(s1);
        long long b = binToLL(s2);

        long long g = gcdll(a, b);

        cout << "Pair #" << p << ": "
             << (g > 1 ? "All you need is love!" : "Love is not all you need!")
             << "\n";
    }
    return 0;
}

/*
static inline bool gcd(long long a, long long b){
    while(a > 0 && b > 0){
        if(a < b) swap(a, b);

        a -= b;
    }
    return (b != 1);
}
/*
auto [mx, my] = minmax(a, b);
a = mx; b = my;
*/
/*
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, index = 1;
    cin >> n;

    string s1, s2;
    while(n--){

        long long a = 0, b = 0;

        for(auto& p : s1){
            a *= 2;
            if(p == '1'){
                a += 1;
            }
        }

        for(auto& p : s2){
            b *= 2;
            if(p == '1'){
                b += 1;
            }
        }

        if(gcd(a, b)){
            cout << "Pair #" << index++ << ": All you need is love!\n";
        }
        else{
            cout << "Pair #" << index++ << ": Love is not all you need!\n";
        }
    }
}
*/

/*
5
11011
11000
11011
11001
111111
100
1000000000
110
1010
100
*/