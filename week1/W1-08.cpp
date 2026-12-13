#include<iostream>
#include<queue>
#include<vector>

using namespace std;

int main(){
    int v,e;
    cin >> v >> e;

    vector<int> adj[v];
    vector<int> visited(v,0);
    queue<int> q;
    
    for(int i=0;i<e;i++){
        int v1,v2;
        cin >> v1 >> v2;
        adj[v1].push_back(v2);
    }

    int ans=0;
     
    q.push(0);
    visited[0]=1;

    while(q.size()!=0){
        int t=q.front(); q.pop();

        for(auto x : adj[t]){
            if(visited[x]) continue;
            visited[x]=1;
            q.push(x);
        }

    }

    for(int i=0;i<v;i++){
        if(visited[i]==0){
            cout << "false";
            return 0;
        }
    }

    cout << "true";


}
