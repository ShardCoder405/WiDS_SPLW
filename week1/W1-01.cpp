#include<iostream>
#include<vector>

using namepspace std;

int main(){
    
    ios::sync_with_studio(false);
    cin.tie(nullptr);
    
    int v,e;
    cin >> v >> e;
    
    vector<vector<int>> adj(v);
    
    for(int i=0;i<e;i++){
        int v1,v2;
        cin >> v1 >> v2;
        adj[v1].push_back(v2);
        adj[v2].push_back(v1);
        
    }
    
    for(int i=0;i<v;i++){
        for(auto x : adj[i]){
            cout << x << " ";
        }
        
        cout << "/n";
    }
}
