#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
    const double pi = acos(-1.0);

    double s, a;
    string type;

    while(cin >> s >> a >> type){
        double r = 6440.0;
        
        if(type == "min") a /= 60;
        if(a > 180) a = 360 - a;
        
        r += s;
        a = a / 180 * pi;

        double arc = r * a;
        double chord = r * sin(a / 2) * 2;

        cout << fixed << setprecision(6) << arc << " " << chord << "\n";
    }
}
/*
開根號

y = sqrt(x);
square root

long long n = 10;
開根號取整數 y = (long long) sqrt((double)n);
*/

/*
500 30 deg
700 60 min
200 45 deg
*/