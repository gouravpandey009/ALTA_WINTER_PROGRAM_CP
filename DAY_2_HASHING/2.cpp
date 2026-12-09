#include<bits/stdc++.h>
using namespace std;

int main(){
    unordered_set<int> st;

    //insert

    st.insert(10);
    st.insert(45);
    st.insert(67);
    st.insert(10);

    //duplicates will not be stored again

    //search

    if(st.find(10) != st.end()){
        cout << "Present";
    }

    else {
        cout << "Not present";
    }


}

