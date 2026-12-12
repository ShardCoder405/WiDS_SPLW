#include<iostream>
#include<vector>
#include<set>

using namespace std;

int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n,m,ans=0;
    cin >> n >> m;

    vector<set<int>> adj(n);
  
    for(int i=0;i<m;i++){
        int a,b;
        cin >> a >> b;
        a=a-1;b=b-1;
        adj[a].insert(b);
    }

    for(int i=0;i<n;i++){
       if(adj[i].size()!=0){
        continue;
       }
       else{
          int ins=0;
         for(int j=0;j<n;j++){
            if(j!=i && adj[j].count(i)==1){
                ins++;
            }
         }
         if(ins==n-1){
           cout << i+1;
           ans++;
           break;
         }
       }
    }

    if(ans==0){
        cout << -1;
    }

}
