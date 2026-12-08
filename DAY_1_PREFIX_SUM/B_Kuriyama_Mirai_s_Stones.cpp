#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;

    vector<long long> a(n + 1);

    // read orignal array

    for(int i = 1 ; i <= n ; i++){
        cin >> a[i];
    }

    //create a sorted copy

    vector<long long> b = a;

    sort(b.begin() + 1 , b.end());

    //create two prefix sum arrays

    vector<long long> pref1(n + 1, 0);
    vector<long long> pref2(n + 1, 0);

    //prefix sum of original array
    for(int i = 1 ; i <= n ; i++){
        pref1[i] = pref1[i - 1] + a[i];
    }

    //prefix sum of sorted array
    for(int i = 1 ; i <= n ; i++){
        pref2[i] = pref2[i - 1] + b[i];
    }


    //no of queries


    int m;
    cin >> m;

    //process queries

    while(m--){
        int type , l , r;
        cin >> type >> l >> r;

        if(type == 1){
            cout << pref1[r] - pref1[l - 1] << '\n';
        }

        else {
            cout << pref2[r] - pref2[l - 1] << '\n';
        }
    }

    return 0;
}