#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> v = {4, 2, 6, 9, 6, 7, 6, 8, 6};

    // replace(v.begin(), v.end(), 6, 50);

    // vector<int>:: iterator it = find(v.begin(), v.end(), 6);
    // auto it = find(v.begin(), v.end(), 3);

    // if(it == v.end()){
    //     cout << "Not found";
    // }else{
    //     cout << "Found";
    // }

    // for(int y : v){
    //     cout << y << " ";
    // }

    // cout << v[3] << endl;

    // // cout << v[v.size()-1] << endl;
    // cout << v.back() << endl;

    // cout << v[0] << endl;

    // cout << v.front() << endl;

    for(auto it = v.begin(); it < v.end(); it++){
        cout << *it << endl;
    }
    return 0;
}