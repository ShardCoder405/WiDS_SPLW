
#include<iostream>
#include<queue>
#include<vector>

using namespace std;

int main(){
    int v,e;
    cin >> v >> e;

    vector<int> adj[v];
    queue<int> q;
    vector<int> visited(v,0);

    for(int i=0;i<e;i++){
        int a,b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    q.push(0);
    visited[0]=1;
    cout << 0 << " ";

    while(!q.empty()){
        int a=q.front();
        q.pop();

        for(auto x : adj[a]){
            if(visited[x]==1) continue;

            visited[x]=1;
            q.push(x);
            cout << x << " ";
        }
    }
}
