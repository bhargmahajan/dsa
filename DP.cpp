#ifndef DP_H
#define DP_H

#include <bits/stdc++.h>

using namespace std;

/*
 * @author: Bharg Mahajan
 * @description: This class contains DP Solutions.
 */
class DP
{
    /*
     * @brief Climbs stairs in a number of ways.
     * @param n The number of stairs to climb.
     * @return The number of distinct ways to climb the stairs.
     * @time_complexity: O(n)
     * @space_complexity: O(n)
     */
    int climbStairs(int n)
    {
        vector<int> dp(n + 1, 0);
        dp[0] = 1;

        if (n >= 1)
            dp[1] = 1;

        for (int i = 2; i <= n; i++)
            dp[i] = dp[i - 1] + dp[i - 2];

        return dp[n];
    }
};

#endif