/*
Problem link - https://atcoder.jp/contests/dp/tasks/dp_f
*/

#include<bits/stdc++.h>

int main() {
    std::string s, t; std::cin >> s >> t;
    int n = s.size(), m = t.size();
    int dp[n + 1][m + 1];
    memset(dp, 0, sizeof(dp));
    for(int i=1;i<=n;i++) {
        for(int j=1;j<=m;j++) {
            if(s[i - 1] == t[j - 1]) {
                dp[i][j] = 1 + dp[i - 1][j - 1];
            }
            else {
                dp[i][j] = std::max(dp[i][j - 1], dp[i - 1][j]);
            }
        }
    }
    std::string res;
    int i = n, j = m;
    while(i > 0 && j > 0) {
        if(s[i - 1] == t[j - 1]) {
            res += s[i - 1];
            i--; j--;
        }
        else {
            if(dp[i - 1][j] > dp[i][j - 1]) i--;
            else j--;
        }
    }
    std::reverse(res.begin(), res.end());    
    std::cout << res << '\n';
    return 0;
}