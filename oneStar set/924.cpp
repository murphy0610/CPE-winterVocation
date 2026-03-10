#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    cin.ignore();

    while(n--){
        string s;
        getline(cin, s);
        string pt = "{}[]<>()";

        bool legal = true;
        vector<char> v;
        for(auto c : s){
            int posA = pt.find(c);
            if(posA % 2 == 0){
                v.push_back(c);
                continue;
            }
            else if(v.empty()){
                legal = false;
                break;
            }
            int posB = pt.find(*(v.end() - 1));
            if((posA - posB) == 1){
                v.pop_back();
            }
            else{
                legal = false;
                break;
            }
        }

        if(legal && v.size() == 0) cout << 'Y' << "\n";
        else cout << 'N' << "\n";
    }
}

/*
4
{()<>}[]
(){
{(})
())
*/
