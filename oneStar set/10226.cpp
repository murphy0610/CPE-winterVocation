#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    cin.ignore();
    cin.ignore();

    while(n--){

        string w;
        map<string, int>m;
        
        while(getline(cin, w)){
            if(w.empty()){

                break;
            }
            m[w]++;
            //cout << w << "\n";
        }

        int total = 0;
        for(auto& p : m){
            total += p.second;
        }//cout << total <<"\n";

        for(auto& p : m){
            double pctage = p.second * 100.0 / total;
            cout << p.first << " ";
            cout << fixed << setprecision(4) << pctage << "\n";
        }
        /*
        cout << fixed << setprecision(4);
        cout << p.first << " " << pctage << "\n";
        */
        cout << "\n";
    }
}
/*
1

Red Alder
Ash
Ash
Aspen
*/
/*
2

Red Alder

Red Alder
Ash
*/
/*
2

Red Alder
Ash
Aspen
Basswood
Ash
Beech
Yellow Birch
Ash
Cherry
Cottonwood
Ash
Cypress
Red Elm
Gum
Hackberry
White Oak
Hickory
Pecan
Hard Maple
White Oak
Soft Maple
Red Oak
Red Oak
White Oak
Poplan
Sassafras
Sycamore
Black Walnut
Willow

Red Alder
Ash
Ash
Aspen
*/