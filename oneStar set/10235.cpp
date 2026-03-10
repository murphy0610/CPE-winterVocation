#include<bits/stdc++.h>
using namespace std;

static inline int revers(int n){
    string s = to_string(n);
    reverse(s.begin(), s.end());
    return stoi(s);
}
// to_string, stoi, stoll(long long)
static inline bool primeornot(int n){
    int m = sqrt(n);
    // sqrt is double
    bool temp = true;
    for(int i = m; i > 1; i--){
        if(n % i == 0){
            temp = false;
            break;
        }
    }
    return temp;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    bool prime, emirp;
    int n;
    while(cin >> n){
        //cout << n << " " << revers(n);
        //cout << primeornot(n) << "\n";
        bool a = primeornot(n);
        bool b = primeornot(revers(n));
        if(a && (n == revers(n))){
            cout << n << " is prime.\n";
            continue;
        }
        if(a && b) cout << n << " is emirp.\n";
        if(a && !b) cout << n << " is prime.\n";
        if(!a) cout  << n << " is not prime.\n";
    }
}

/*
17
18
19
179
199
131
*/