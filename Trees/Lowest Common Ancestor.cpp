/*
PROBLEM:
A company has n employees, who form a tree hierarchy where each employee has a boss, except for the general director.
Your task is to process q queries of the form: who is the lowest common boss of employees a and b in the hierarchy?
*/

#include<bits/stdc++.h>
using namespace std;
 
vector<int> tin, tout;
vector<vector<int>> adj, up;
int n, l, q, timer;
 
void dfs(int node, int par) {
    tin[node] = ++timer;
    up[node][0] = par;
    for(int i=1;i<=l;i++)
        up[node][i] = up[up[node][i-1]][i-1];
    for(auto it : adj[node]) {
        if(it != par) dfs(it,node);
    }
    tout[node] = ++timer;
}
 
bool check(int u, int v) {
    return tin[u] <= tin[v] && tout[u] >= tout[v];
}
 
int lca(int u, int v) {
    if(check(u,v)) return u;
    if(check(v,u)) return v;
    for(int i=l;i>=0;i--) {
        if(!check(up[u][i], v)) u = up[u][i];
    }
    return up[u][0];
}
 
int main() {
    cin >> n >> q;
    l = ceil(log2(n));
    timer = 0;
    tin.resize(n+1), tout.resize(n+1);
    adj.assign(n+1,vector<int>());
    up.assign(n+1,vector<int>(l+1));
    for(int i=2;i<=n;i++) {
        int v; cin >> v;
        adj[i].push_back(v);
        adj[v].push_back(i);
    }
    dfs(1,1);
    while(q--) {
        int u, v; cin >> u >> v;
        cout << lca(u, v) << '\n';
    }
    return 0;
}