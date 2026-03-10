/*
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int lineIndex = 0;
    string s;
    vector<string> sentences;

    while (getline(cin, s)) {
        sentences.push_back(s);
        lineIndex++;
    }

    int maxLength = 0;
    for (auto &line : sentences) {
        maxLength = max(maxLength, (int)line.size());
    }

    cout << maxLength << "\n";

    // 只輸出一次
    for (int j = 0; j < maxLength; j++) {
        for (int i = 0; i < lineIndex; i++) {
            if (j < sentences[i].size())
                cout << sentences[i][j];
            else
                cout << " ";
        }
        cout << "\n";
    }

    return 0;
}
*/

#include<bits/stdc++.h>
using namespace std;

int main(){
    
    int lineIndex = 0;
    string s;
    vector<string> sentences;
    vector<int> sentencesLength;

    while(getline(cin, s)){
        lineIndex++;  
        sentences.push_back(s);
        sentencesLength.push_back(s.size());
    }
    //cout << lineIndex << "\n";

    int maxLength = *max_element(sentencesLength.begin(), sentencesLength.end());
    //cout << maxLength << "\n";

    /*
    兩數取較大的數值
    maxNum = max(a,b);  //maxLen = max(maxLen, (int)s.size());
    */

    int linecopy = lineIndex;
    for(int j = 0; j < maxLength; j++){
        for(int i = linecopy - 1; i >= 0; i--){
            if(j < sentences[i].size()){
                cout << sentences[i][j];
            }
            else{
                 cout << " ";
            } 
        }
        cout << "\n";
    }
}
/*
if((j != maxLength - 1) || i != 0)

Rene Decartes once said,
"I think, therefore I am."

abc
aa
cccccc
ddd
*/