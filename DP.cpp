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

    /*
     * @brief Robs houses in a linear manner.
     * @param start The starting index of the houses to rob.
     * @param end The ending index of the houses to rob.
     * @param money The amount of money in each house.
     * @return The maximum amount of money that can be robbed.
     * @time_complexity: O(n)
     * @space_complexity: O(1)
     */
    int robbery(int start, int end, vector<int> &money)
    {
        int cur = money[start], prev = 0;

        for (int i = start + 1; i <= end; i++)
        {
            int skip = cur, take = money[i] + prev;

            prev = cur;
            cur = max(skip, take);
        }

        return cur;
    }

    /*
     * @brief Robs houses in a circular manner.
     * @param money The amount of money in each house.
     * @return The maximum amount of money that can be robbed.
     * @time_complexity: O(n)
     * @space_complexity: O(1)
     */
    int houseRobber(vector<int> &money)
    {
        int n = money.size();
        if (n == 1)
            return money[0];

        return max(robbery(0, n - 2, money), robbery(1, n - 1, money));
    }
};

#endif