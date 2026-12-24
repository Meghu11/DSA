/*
Problem link - https://atcoder.jp/contests/dp/tasks/dp_g
*/

/* 
Logic - dp[i] = longest path ending at i.
Always consider nodes with in degree = 0 in the queue as it will ensure each node is visited only once and dp
relaxation works.
*/

#include<bits/stdc++.h>

int main() {
    int n, m; std::cin >> n >> m;
    std::vector<std::vector<int>> adj(n + 1, std::vector<int>());
    std::vector<int> indeg(n + 1, 0);
    for(int i=0;i<m;i++) {
        int u, v; std::cin >> u >> v;
        adj[u].push_back(v);
        indeg[v]++;
    }
    std::queue<int> q;
    for(int i=1;i<=n;i++) {
        if(indeg[i] == 0) q.push(i);
    }
    std::vector<int> dp(n + 1, 0);
    while(!q.empty()) {
        int node = q.front();
        q.pop();
        for(auto it : adj[node]) {
            dp[it] = std::max(dp[it], dp[node] + 1);
            indeg[it]--;
            if(indeg[it] == 0) q.push(it);
        }
    }
    std::cout << *std::max_element(dp.begin(), dp.end()) << '\n';
    return 0;
}