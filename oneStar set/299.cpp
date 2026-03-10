#include<bits/stdc++.h>
using namespace std;

int main(){
    int dataNum;
    cin >> dataNum;

    for(int i = 0; i < dataNum; i++){ // while(n--)
        int carriage;
        int ans = 0;
        cin >> carriage;
        
        vector<int> carOrder;
        for(int j = 0; j < carriage; j++){
            int carNum;
            cin >> carNum;
            carOrder.push_back(carNum);
        }
        for(int j = 0; j < carriage; j++){
            for(int k = 0; k < carriage - j - 1; k++){
                if(carOrder[k] > carOrder[k + 1]){
                    swap(carOrder[k], carOrder[k + 1]);
                    ans++;
                }
            }
        }
        cout << "Optimal train swapping takes " << ans << " swaps.\n";
    }
}
/*
3
3
1 3 2
4
4 3 2 1
2
2 1
*/