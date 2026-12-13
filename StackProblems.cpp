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
};

#endif