#include<iostream>
#include<bits/stdc++.h>
using namespace std;

unordered_map<long long, int> memo;

int findLenght(long long i){
    if(auto it = memo.find(i); it != memo.end()) return it->second;

    vector<long long> path;
    long long x = i;
    while(x != 1 && memo.find(x) == memo.end()){
        path.push_back(x);
        if((x & 1LL) == 0) x /= 2;
        else x = 3 * x + 1;
    }
    int lenght = 0;
    if(x == 1) lenght = 1;
    else lenght = memo[x];

    for (int i = (int)path.size() - 1; i >= 0; --i) {
        lenght += 1;
        memo[path[i]] = lenght;
    }

    return memo[i];
}   

int main(){
    int cycleLenght, start, end, maxLenght;
    memo[1] = 1; // remember to define memo[1]

    while(cin >> start >> end){
        maxLenght = 0;
        int a = start, b = end;
        if(start > end) swap(start, end);
        for(int i = start; i <= end; i++){
            int num = findLenght(i);
            if(num > maxLenght) maxLenght = num;
        }
        cout << a << " " << b << " " << maxLenght << "\n";
    }
}