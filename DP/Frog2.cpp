/*
Problem link - https://atcoder.jp/contests/dp/tasks/dp_b
*/

#include<bits/stdc++.h>

int main() {
    int n, k; std::cin >> n >> k;
    std::vector<int> h(n), dp(n);
    for(int i=0;i<n;i++) {
        std::cin >> h[i];
        dp[i] = INT_MAX;
    }
    dp[0] = 0;
    for(int i=1;i<n;i++) {
        for(int j=1;j<=k;j++) {
            if(i - j >= 0) dp[i] = std::min(dp[i], dp[i - j] + abs(h[i] - h[i - j]));
        }
    }
    std::cout << dp[n - 1] << '\n';
    return 0;
}