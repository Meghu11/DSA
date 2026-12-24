/*
Problem link - https://atcoder.jp/contests/dp/tasks/dp_d
*/

/*
Recurrence relation - f(i,j) = max(f(i,j), f(i-1,j-w[i]) + v[i])

Always iterate for j from W to w(i) for a 0-1 Knapsack to avoid counting the state f(i,j-w[i]).
Here f(i,j) represents the maximum value that can be obtained by selecting from first i items and capacity of
knapsack is j.

Here, the DP is created for maximum value as v[i] <= 1e9.
*/

#include<bits/stdc++.h>

#define int long long

int32_t main() {
    int n, w; std::cin >> n >> w;
    std::vector<std::vector<int>> v(n, std::vector<int>(2));
    for(int i=0;i<n;i++) std::cin >> v[i][0] >> v[i][1];
    std::vector<int> dp(w + 1, 0);
    for(int i=0;i<n;i++) {
        for(int j=w;j>=v[i][0];j--) {
            dp[j] = std::max(dp[j], dp[j - v[i][0]] + v[i][1]);
        }        
    }
    std::cout << dp[w] << '\n';
    return 0;
}