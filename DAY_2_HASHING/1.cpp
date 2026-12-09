#include<bits/stdc++.h>
using namespace std;

int main(){
    int arr[]  = {4 , 2 , 7 , 2 , 9 , 4 , 2};
    int n = 7;

    //create a hash map

    unordered_map<int , int> freq;

    //count frequency of each element

    for(int i = 0 ; i < n ; i++){
        int x = arr[i];
        freq[x]++;
    }

    //print all elements and their frequencies
    for(auto p : freq){
        cout << p.first << " ->" 
        << p.second << endl;
    }

    return 0;
}