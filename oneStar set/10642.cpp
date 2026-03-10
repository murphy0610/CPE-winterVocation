#include<bits/stdc++.h>
using namespace std;

struct p{
    int x, y;
};

inline long long val(long long a, long long b){
    return (a + b + 1) * (b - a) / 2;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    //pair<int, int> a, b;
    int n, index = 1;
    cin >> n;

    while(n--){
        p a, b;
        cin >> a.x >> a.y >> b.x >> b.y;

        long long step = 0;
        if(b.x != 0){
            step += b.x;
            b.y += b.x;
            b.x = 0;
        }
        if(a.x != 0){
            step += a.y;
            step ++;
            a.y += (a.x + 1);
            a.x = 0;
        }

        //cout << val(4, 7);
        step += val(a.y, b.y);

        cout << "Case " << index++ << ": " << llabs(step) << "\n";
    }
}
/*
3
0 0 0 1
0 0 1 0
1 0 2 2
*/

/*
#include <bits/stdc++.h>
using namespace std;

static inline long long pos(long long x, long long y) {
    long long s = x + y;
    return s * (s + 1) / 2 + x;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    for (int tc = 1; tc <= n; tc++) {
        long long x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;

        long long ans = llabs(pos(x2, y2) - pos(x1, y1));
        cout << "Case " << tc << ": " << ans << "\n";
    }
    return 0;
}
*/