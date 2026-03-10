#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false); cin.tie(NULL);

    char c;
    string temp = "";

    vector<string> v;
    while(cin.get(c)){
        if(isalpha(c))  temp += c;
        else if(isdigit(c)) temp += c;
        else{
            if(!temp.empty()){
                if(isalpha(temp[0])){
                    cout << temp;
                    v.push_back(temp);
                }
                else{
                    int index = stoi(temp);
                    if(index == 0) break;
                    string s = *(v.end() - index);
                    cout << s;

                    v.erase(v.end() - index);
                    v.push_back(s);
                }

                temp = "";
            }
            cout << c;
        }
    }
}

/*
Dear Sally,

    Please, please do it--1 would 4
Mary very, 1 much. And 4 6
8 everything in 5's power to make
14 pay off for you.

    -- Thank 2 18 18--
0
*/