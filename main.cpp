#include <bits/stdc++.h>
using namespace std;

int main() {
    // 37. Unique elementlar
    vector<int> v = {1,1,2,2,3};
    sort(v.begin(), v.end());
    v.erase(unique(v.begin(), v.end()), v.end());
    for(int x:v) cout<<x<<" ";
    cout<<"\n";

    // 38. Count
    cout << count(v.begin(), v.end(), 2) << "\n";

    // 39. Find
    auto it = find(v.begin(), v.end(), 3);
    if(it != v.end()) cout<<"Topildi";
}
