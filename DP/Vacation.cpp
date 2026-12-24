/*
Problem link - https://atcoder.jp/contests/dp/tasks/dp_c
*/

#include<bits/stdc++.h>

int main() {
    int n; std::cin >> n;
    std::vector<std::vector<int>> v(n, std::vector<int>(3)), dp(n, std::vector<int>(3, 0));
    for(int i=0;i<n;i++) std::cin >> v[i][0] >> v[i][1] >> v[i][2];
    for(int j=0;j<3;j++) dp[0][j] = v[0][j];
    for(int i=1;i<n;i++) {
        for(int j=0;j<3;j++) {
            dp[i][j] = std::max(dp[i][j],
                                v[i][j] + std::max(dp[i - 1][(j + 1) % 3], dp[i - 1][(j + 2) % 3]));
        }
    }
    for(int j=0;j<3;j++) dp[n - 1][0] = std::max(dp[n - 1][0], dp[n - 1][j]);
    std::cout << dp[n - 1][0] << '\n';
    return 0;
}