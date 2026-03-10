#include<bits/stdc++.h>
using namespace std;

static inline long long sum(long long a, long long b){
    long long n = b - a + 1;
    long long m = a + b;

    return n * m / 2;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int s;
    long long d;
    while(cin >> s >> d){
        long long lo = s, hi = s;

        while(sum(lo, hi) < d){
            hi *= 2;
        }

        while(lo < hi){
            long long mid = lo + (hi - lo) / 2;
            if(sum(s, mid) < d){
                lo = mid + 1;
            }else hi = mid;
        }

        cout << hi << "\n"; 
    }
    /*
    int s;
    long long d;
    while(cin >> s >> d){
        while(d > 0){
            d -= s++;
        }
        cout << s - 1 << "\n";
    }
    */
}

// _int128 > long long > int
/*
1 6
3 10
3 14
*/