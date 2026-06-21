/*
PROBLEM:
A company has n employees, who form a tree hierarchy where each employee has a boss, except for the general director.
Your task is to process q queries of the form: who is employee x's boss k levels higher up in the hierarchy?
*/

#include<bits/stdc++.h>
using namespace std;
 
vector<vector<int>> adj, up;
int n, l, q;
 
void dfs(int node, int par) {
    up[node][0] = par;
    for(int i=1;i<=l;i++)
        up[node][i] = up[up[node][i-1]][i-1];
    for(auto it : adj[node]) {
        if(it != par) dfs(it,node);
    }
}
 
int main() {
    cin >> n >> q;
    l = ceil(log2(n));
    adj.assign(n+1,vector<int>());
    up.assign(n+1,vector<int>(l+1));
    for(int i=2;i<=n;i++) {
        int v; cin >> v;
        adj[i].push_back(v);
        adj[v].push_back(i);
    }
    dfs(1,0);
    while(q--) {
        int u, k; cin >> u >> k;
        for(int i=l;i>=0;i--) {
            if(k&(1<<i)) u = up[u][i];
        }
        if(u == 0) cout << "-1\n";
        else cout << u << '\n';
    }
    return 0;
}