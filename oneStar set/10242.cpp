#include<bits/stdc++.h>
using namespace std;

/*
using P = pair<double,double>;
替代 using variale = what u want to cover;
inline bool same(const P& a, const P& b)
*/
inline bool same(const auto& a, const auto& b){
    return ((a.first == b.first) && (a.second == b.second));
}

inline void ans(auto& a, auto& b, auto& c){
    cout << fixed << setprecision(3) << a.first + b.first - c.first << " " << a.second + b.second - c.second<< "\n";
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    pair<double, double> p1, p2, p3, p4;
    while(cin >> p1.first >> p1.second >> p2.first >> p2.second >> p3.first >> p3.second >> p4.first >> p4.second){
        
        if(same(p2, p3)) ans(p1, p4, p2);
        if(same(p2, p4)) ans(p1, p3, p4);
        if(same(p1, p3)) ans(p2, p4, p1);
        if(same(p1, p4)) ans(p2, p3, p1);
    }
}
/*
0.000 0.000 0.000 1.000 1.000 1.000 0.000 1.000
1.000 0.000 3.500 3.500 3.500 3.500 0.000 1.000
1.866 0.000 3.127 3.543 3.127 3.543 1.412 3.145
*/