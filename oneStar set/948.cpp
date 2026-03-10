#include<bits/stdc++.h>
using namespace std;

int main(){
    
    long long fibNum = 0;
    vector<long long> fibOrder;

    int orderIndex = 2;
    /*
    fibOrder[0] = 1;
    fibOrder[1] = 2;
    vector只能慢慢塞進去
    */
    fibOrder.push_back(1);
    fibOrder.push_back(2);

    while(1){
        fibOrder.push_back(0);

        fibNum = fibOrder[orderIndex - 1] + fibOrder[orderIndex - 2];
        //cout << fibNum << endl;
        if(fibNum < 100000000){
            fibOrder[orderIndex] = fibNum;
            orderIndex++;
        }
        else{
            fibOrder[orderIndex] = fibNum;
            break;
        } 
    }
    //cout << orderIndex << endl;
    long long N;

    long long testIndex = 0;
    cin >> testIndex;
    for(long long k = 0; k < testIndex; k++){
        cin >> N;
        long long Integral = N;
        vector<int> ans;

        int fibBase = 0;
        while(fibOrder[fibBase] <= N){
            fibBase++;
        }
        //cout << fibBase;
        for(int i = 0; i <= fibBase; i++){
            
            if(N >= fibOrder[fibBase - i]){
                ans.push_back(1);
                N -= fibOrder[fibBase - i];
                //cout << fibOrder[fibBase - i] << endl;
            }
            else
            {
                ans.push_back(0);;
            } 
        }

        cout << Integral << " = ";
        for(long long i = 1; i < ans.size(); i++){
            cout << ans[i];
        }
        /*
        string s;
        s.push_back('0');
        */
        cout << " (fib)" << "\n";
    }
}