#ifndef STACKPROBLEMS_H
#define STACKPROBLEMS_H

#include <bits/stdc++.h>

using namespace std;

/*
 * @author: Bharg Mahajan
 * @description: This class contains Stack Problems.
 */
class StackProblems
{
    /*
     * @brief Checks if the given string has valid parentheses.
     * @param str The input string containing parentheses.
     * @return True if the parentheses are valid, false otherwise.
     * @time_complexity: O(n)
     * @space_complexity: O(n)
     */
    bool isValid(string str)
    {
        stack<char> st;
        for (char c : str)
        {
            if (c == '(' || c == '{' || c == '[')
            {
                st.push(c);
                continue;
            }

            if (st.empty())
                return false;

            int br = st.top();
            if (c == ')' && br != '(')
                return false;
            if (c == ']' && br != '[')
                return false;
            if (c == '}' && br != '{')
                return false;

            st.pop();
        }

        return st.empty();
    }

    /*
     * @brief Simulates the collision of asteroids moving in a straight line.
     * @param asteroids The array of integers representing the size and direction of the asteroids.
     * @return A vector containing the state of the asteroids after all collisions have occurred.
     * @time_complexity: O(n), where n is the number of asteroids.
     * @space_complexity: O(n) for the result vector.
     */
    vector<int> asteroidCollision(vector<int> &asteroids)
    {
        vector<int> res;

        for (int it : asteroids)
        {
            if (it > 0)
                res.push_back(it);
            else
            {
                int curAst = abs(it);
                bool destroyed = false;

                while (!res.empty() && res.back() > 0)
                {
                    int topAst = abs(res.back());
                    if (topAst < curAst)
                        res.pop_back();
                    else
                    {
                        if (topAst == curAst)
                            res.pop_back();

                        destroyed = true;
                        break;
                    }
                }

                if (!destroyed)
                    res.push_back(it);
            }
        }

        return res;
    }

    /*
     * @brief Finds the next greater element for each element in nums1 based on nums2.
     * @param nums1 The array of integers for which to find the next greater elements.
     * @param nums2 The array of integers used to determine the next greater elements.
     * @return A vector containing the next greater elements for each element in nums1.
     * @time_complexity: O(n + m), where n is the size of nums1 and m is the size of nums2.
     * @space_complexity: O(m) for the map and stack.
     */
    vector<int> nextGreaterElement(vector<int> &nums1, vector<int> &nums2)
    {
        unordered_map<int, int> mp;
        stack<int> s;
        for (int i = nums2.size() - 1; i >= 0; i--)
        {
            while (!s.empty() && s.top() <= nums2[i])
                s.pop();

            mp[nums2[i]] = s.empty() ? -1 : s.top();
            s.push(nums2[i]);
        }

        vector<int> res;
        for (int it : nums1)
            res.push_back(mp[it]);

        return res;
    }
};

#endif