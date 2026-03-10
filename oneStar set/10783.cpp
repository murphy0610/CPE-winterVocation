#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;

    int index = 1;
    while(n--){
        int a, b;
        cin >> a >> b;
        //cout << a << b;

        long long sum = 0;

        for(int i = a; i <= b; i++){
            if((i % 2) != 0){
                sum += i;
                //cout << sum;
            }
        }

        cout << "Case " << index++ << ": " << sum << endl;
    }
}

/*
2
1
5
3
5
*/