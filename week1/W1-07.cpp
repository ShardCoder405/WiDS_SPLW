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
        adj[v2].push_back(v1);
    }

    int a,b,ans=0;
    cin >> a >> b;
     
    q.push(a);
    visited[a]=1;

    while(q.size()!=0){
        int t=q.front(); q.pop();

        for(auto x : adj[t]){
            if(visited[x]) continue;
            visited[x]=1;
            q.push(x);
            if(x==b){
                ans++;
                cout << "true";
                return 0;
            }
            

        }

    }

    if(ans==0){
        cout << "false";
    }


}
