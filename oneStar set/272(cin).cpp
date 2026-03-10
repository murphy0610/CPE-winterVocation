#include<bits/stdc++.h>
using namespace std;

int main(){
    string s;
    char c;
    bool count = true;

    while(getline(cin, s)){
        /*
        Here are some ways to read data:
        1. cin
        while(cin >> s) 換行或空白就斷掉
        2. cin.get()
        while(cin.get(c)) 逐字元讀 都不會跳過
        3. getline
        while(getline(cin, s)) 不跳過空白 以換行為界線讀
        4. cin.ignore();
        ignore 第一個讀到的東西
        5. i string stream input

        string line;
        getline(cin, line);

        istringstream iss(line); // i string stream iss iss為只會從字串裡讀資料的cin
        iss >> r;
        */
        for(char c : s){
            if(c == '"'){
                if(count){
                    cout << "``"; 
                    count = !count;
                    //cout << count;
                }
                else{
                    cout << "''"; 
                    count = !count;
                    //cout << count;
                } 
            }
            else cout << c;
        }
        cout << "\n";
    }
}

/*
"To be or not to be," quoth the Bard, "that
is the question".
The programming contestant replied: "I must disagree.
To `C' or not to `C', that is The Question!"

``To be or not to be,'' quoth the Bard, ``that
is the question''.
The programming contestant replied: ``I must disagree.
To `C' or not to `C', that is The Question!''
*/