#ifndef GREEDYPROBLEMS_H
#define GREEDYPROBLEMS_H

#include <bits/stdc++.h>

using namespace std;

/*
 * @author: Bharg Mahajan
 * @description: This class contains Greedy Problems.
 */
class GreedyProblems
{
    /*
     * @brief Determines if it is possible to provide change for each customer in a lemonade stand scenario.
     * @param bills A vector of integers representing the bills given by customers.
     * @return True if change can be provided for all customers, false otherwise.
     * @time_complexity: O(n)
     * @space_complexity: O(1)
     */
    bool lemonadeChange(vector<int> &bills)
    {
        int fives = 0, tens = 0;
        for (int b : bills)
        {
            if (b == 5)
                fives++;
            else if (b == 10)
            {
                if (fives == 0)
                    return false;

                fives--;
                tens++;
            }
            else
            {
                if (tens > 0 && fives > 0)
                {
                    tens--;
                    fives--;
                }
                else if (fives >= 3)
                    fives -= 3;
                else
                    return false;
            }
        }

        return true;
    }
};

#endif