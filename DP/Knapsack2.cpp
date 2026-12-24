/*
Problem link - https://atcoder.jp/contests/dp/tasks/dp_e
*/

/*
Recurrence relation - f(i,j) = min(f(i,j), f(i-1,j-v[i]) + w[i])

Here f(i,j) represents the minimum capacity of the knapsack that can be used by selecting from first i items and
total value of the items is j.

Here, the DP is created for minimum capacity as w[i] <= 1e9, so iterating over every possible capacity is not
feasible.
*/

#include<bits/stdc++.h>

#define int long long

int32_t main() {
    int n, w; std::cin >> n >> w;
    std::vector<std::vector<int>> v(n, std::vector<int>(2));
    for(int i=0;i<n;i++) std::cin >> v[i][0] >> v[i][1];
    std::vector<int> dp(n * 1000 + 1, 1e18);
    dp[0] = 0;
    for(int i=0;i<n;i++) {
        for(int j=n*1000;j>=v[i][1];j--) {
            dp[j] = std::min(dp[j], dp[j - v[i][1]] + v[i][0]);
        }
    }
    for(int i=n*1000;i>=0;i--) {
        if(dp[i] <= w) {
            std::cout << i << '\n';
            break;
        }
    }
    return 0;
}