/*
Problem link - https://atcoder.jp/contests/dp/tasks/dp_h
*/

#include<bits/stdc++.h>

#define int long long

static const int MOD = 1e9 + 7;

int32_t main() {
    int n, m; std::cin >> n >> m;
    std::vector<std::vector<char>> v(n, std::vector<char>(m));
    for(int i=0;i<n;i++) {
        for(int j=0;j<m;j++) std::cin >> v[i][j];
    }
    int dp[n + 1][m + 1];
    memset(dp, 0, sizeof(dp));
    for(int i=1;i<=n;i++) {
        for(int j=1;j<=m;j++) {
            if(i == 1 && j == 1) dp[i][j] = 1;
            else if(v[i - 1][j - 1] == '.') {
                dp[i][j] = (dp[i][j - 1] + dp[i - 1][j]) % MOD;
            }
        }
    }
    std::cout << dp[n][m] << '\n'; 
    return 0;
}