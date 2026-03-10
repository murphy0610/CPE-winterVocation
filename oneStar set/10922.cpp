#include<bits/stdc++.h>
using namespace std;

inline int val(string s){
    int sum = 0;
    for(auto& c : s){
        sum += c - '0';
    }
    return sum;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    while(getline(cin, s)){
        if(s == "0") break;

        int sum = val(s);
        //cout << sum << "\n";

        if(sum % 9 != 0){
            cout << s << " is not a multiple of 9.\n";
            continue;
        }

        int degree = 0;
        while(sum != 9){
            sum = val(to_string(sum));
            degree++;
        }

        cout << s << " is a multiple of 9 and has 9-degree " << ++degree << ".\n";
    }
}
/*
999999999999999999999
9
9999999999999999999999999999998
837
0
*/

/*
999999999999999999999 is a multiple of 9 and has 9-degree 3.
9 is a multiple of 9 and has 9-degree 1.
9999999999999999999999999999998 is not a multiple of 9.
837 is a multiple of 9 and has 9-degree 2.
*/