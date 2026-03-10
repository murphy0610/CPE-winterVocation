#include<bits/stdc++.h>
using namespace std;

static inline void banVal(long long n){
    vector<pair<int, string>> v;

    int a = n % 100, temp;
    n /= 100;
    //cout << "ckp0\n";

    if(n > 0){
        temp = n % 10;
        v.push_back({temp, "shata"});

        n /= 10;
    }
    if(n > 0){
        temp = n % 100;
        v.push_back({temp, "hajar"});

        n /= 100;
    }
    if(n > 0){
        temp = n % 100;
        v.push_back({temp, "lakh"});

        n /= 100;
    }

    
    reverse(v.begin(), v.end());
    for(auto& p : v){
        if(p.first) cout << " " << p.first << " " << p.second;
    }
    if(a) cout << " " << a;
};

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n = 0;
    int cases = 1;
    while(cin >> n){
        int m = 1;
        if(n == 0){
            m = 0;
        }

        vector<int> v;
        while(n > 0){

            int temp = n % 10000000;
            v.push_back(temp);
            n /= 10000000;
        }
        reverse(v.begin(),v.end());

        cout << cases++ << ".";
        //插旗法 flag
        bool flag = false;
        for(auto& q : v){
            if(flag)cout << " kuti";
            flag = true;

            banVal(q);
        }
        if(m == 0) cout << " " << 0;

        cout << "\n";
    }
}

/*
23764
45897458973958

460000409000
467000408900
467800456780
100000000000000
999999999999999
0

1. 46 hajar kuti 4 lakh 9 hajar
2. 46 hajar 7 shata kuti 4 lakh 8 hajar 9 shata
3. 46 hajar 7 shata 80 kuti 4 lakh 56 hajar 7 shata 80
4. 1 kuti kuti
5. 9 kuti 99 lakh 99 hajar 9 shata 99 kuti 99 lakh 99 hajar 9 shata 99
6. 0
*/