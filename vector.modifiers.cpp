#include<bits/stdc++.h>
using namespace std;
int main()
{
    // vector<int> v ={10,20,30,40};

    // vector<int> v2;

    // v2 = v;

    // for(int i = 0; i<v2.size(); i++){
    //     cout << v[i] << " ";
    // }

    // v.pop_back();
    // v.pop_back();

    // v.insert(v.begin()+2, 100);

    
    vector<int> v ={10,20,30,40};
    // vector<int> v2 = {100,200,300};
    // v.insert(v.begin()+4, v2.begin(), v2.end());

    v.erase(v.begin()+2);
    // v.erase(v.begin()+1, v.begin()+3);
    for(int y : v){
        cout << y << " ";
    }
    return 0;
}