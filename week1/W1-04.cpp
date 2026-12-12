#include<iostream>
#include<vector>
#include<set>

using namespace std;

int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,edges;
    cin >> n >> edges;

    vector<set<int>> indeg(n);

    for(int i=0;i<edges;i++){
        int x,y;
        cin >> x >> y;
        indeg[y].insert(x);
    }

    set<int> anslist;

    for(int i=0;i<n;i++){
        if(indeg[i].size()==0){
            anslist.insert(i);
        }
    }

    for(auto x : anslist){
        cout << x << " " ;
    }

    cout << "\n";

}
