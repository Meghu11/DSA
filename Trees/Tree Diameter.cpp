/*
PROBLEM:
You are given a tree consisting of n nodes.
The diameter of a tree is the maximum distance between two nodes. 
Your task is to determine the diameter of the tree.
*/

#include<bits/stdc++.h>
using namespace std;
 
int n;
vector<int> in, out;
vector<vector<int>> adj;
 
int inDfs(int node, int par) {
    for(auto it : adj[node]) {
        if(it == par) continue;
        in[node] = max(in[node], 1 + inDfs(it,node));
    }
    return in[node];
}
 
void outDfs(int node, int par) {
    multiset<int> ms;
    for(auto it : adj[node]) {
        if(it == par) continue;
        ms.insert(in[it]);
    }
    for(auto it : adj[node]) {
        if(it == par) continue;
        int x = in[it];
        ms.erase(ms.find(x));
        int mx = (ms.empty()) ? 0 : (*--ms.end() + 2);
        mx = max(mx, out[node] + 1);
        out[it] = mx;
        ms.insert(x);
        outDfs(it,node);
    }
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cin >> n;
    in.resize(n+1); out.resize(n+1);
    adj.assign(n+1,vector<int>());
    for(int i=1;i<n;i++) {
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    inDfs(1,0);
    outDfs(1,0);
    int ans = 0; 
    for(int i=1;i<=n;i++) ans = max(ans, max(in[i], out[i]));
    cout << ans << '\n';
    return 0;
}