/*
Problem link - https://atcoder.jp/contests/dp/tasks/dp_a
*/

#include<bits/stdc++.h>

int main() {
    int n; std::cin >> n;
    std::vector<int> h(n), dp(n);
    for(int i=0;i<n;i++) {
        std::cin >> h[i];
        dp[i] = INT_MAX;
    }
    dp[0] = 0;
    for(int i=1;i<n;i++) {
        if(i - 2 >= 0) dp[i] = std::min(dp[i], dp[i - 2] + abs(h[i] - h[i - 2]));
        dp[i] = std::min(dp[i], dp[i - 1] + abs(h[i] - h[i - 1]));
    }
    std::cout << dp[n - 1] << '\n';
    return 0;
}