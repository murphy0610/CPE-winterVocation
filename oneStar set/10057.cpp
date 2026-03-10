#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    while(cin >> n){
        
        vector<int> v;
        int temp;
        for(int i = 0; i < n; i++){
            
            cin >> temp;
            v.push_back(temp);
        }
        sort(v.begin(), v.end());

        int Index = 0;
        for(auto &a : v){
            if(a == v[(n + 1) / 2 - 1]){
                Index++;
            }
        }

        int Index0 = 0;
        for(auto &b : v){
            if(b >= v[n/2 - 1] && b <= v[n/2]){
                Index0++;
            }
        }

        
        cout << v[(n + 1)/ 2 - 1] << " " << ((n & 1LL) == 0 ? Index0 : Index) << " " << ((n & 1LL) == 0 ? (v[(n + 1)/ 2] - v[(n + 1)/ 2 - 1]) + 1 : 1) << "\n";
    }
}  
/*
2
10
10
5
1
2
2
3
4
*/ 

/*
//e606. 10057
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    while (cin >> n) {
        vector<int> v(n);
        for (int i = 0; i < n; i++) cin >> v[i];
        sort(v.begin(), v.end());

        int mid1 = v[(n - 1) / 2]; 
        int mid2 = v[n / 2];       

        int count = 0;
        for (int x : v) {
            if (x >= mid1 && x <= mid2) count++;
        }

        cout << mid1 << " " << count << " " << (mid2 - mid1 + 1) << "\n";
    }
    return 0;
}

*/