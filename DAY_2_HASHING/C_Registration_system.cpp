#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;

    //store username -> number of prev requests

    unordered_map<string, int> mp;

    //process every registration request
    while(n--){
        string name;
        cin >> name;

        // if username is new registration sucessfull
        if(mp[name] == 0){
            cout << "OK" << endl;
        }

        else {
            //username already exits , update count
            cout << name << mp[name] << endl;
        }

        //update count of the original username

        mp[name]++;
    }

    return 0;
}