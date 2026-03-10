#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;

    while(n--){
        int N, i;
        double p, q;
        
        cin >> N >> p >> i;
        q = 1 - p;
        
        double a1 = pow(q, i - 1) * p;
        double a2 = pow(q, N);

        double ans = a1 / (1 - a2);
        cout << fixed << setprecision(4) << ans << "\n";
    }
}