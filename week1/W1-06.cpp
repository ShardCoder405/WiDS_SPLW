#include<iostream>
#include<vector>

using namespace std;

vector<vector<int>> adj;
vector<bool> visited(1);

void dfs(int s) {

	if(visited[s]==1) {
		return;
	}

	visited[s]=1;
	cout << s << " ";

	for(auto x : adj[s]) {
		dfs(x);
	}


}

int main() {

  ios::sync_with_stdio(false);
cin.tie(nullptr);


	int v,e;
	cin >> v >> e;

	visited.resize(v);
	adj.resize(v);

	for(int i=0; i<e; i++) {
		int a,b;
		cin >> a >> b;
		adj[a].push_back(b);
		adj[b].push_back(a);
	}

	dfs(0);

}
