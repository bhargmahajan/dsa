#ifndef BINARYTREEPROBLEMS_H
#define BINARYTREEPROBLEMS_H

#include <bits/stdc++.h>

using namespace std;

/*
 * @author: Bharg Mahajan
 * @description: This class is the blueprint for a binary tree node.
 */
class TreeNode
{
public:
    int data;
    TreeNode *left;
    TreeNode *right;

    TreeNode() : data(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : data(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : data(x), left(left), right(right) {}
};

/*
 * @author: Bharg Mahajan
 * @description: This class contains Binary Tree functions.
 */
class BinaryTreeProblems
{
public:
    vector<int> res;
    /*
     * @brief Performs an inorder traversal of a binary tree.
     * @param root A pointer to the root node of the binary tree.
     * @return A vector containing the values of the nodes in the inorder traversal.
     * @time_complexity: O(n)
     * @space_complexity: O(h)
     */
    vector<int> inorder(TreeNode *root)
    {
        if (root == nullptr)
            return res;

        inorder(root->left);
        res.push_back(root->data);
        inorder(root->right);

        return res;
    }

    /*
     * @brief Performs a preorder traversal of a binary tree.
     * @param root A pointer to the root node of the binary tree.
     * @return A vector containing the values of the nodes in the preorder traversal.
     * @time_complexity: O(n)
     * @space_complexity: O(h)
     */
    vector<int> preorder(TreeNode *root)
    {
        if (root == nullptr)
            return res;

        res.push_back(root->data);
        preorder(root->left);
        preorder(root->right);

        return res;
    }

    /*
     * @brief Performs a postorder traversal of a binary tree.
     * @param root A pointer to the root node of the binary tree.
     * @return A vector containing the values of the nodes in the postorder traversal.
     * @time_complexity: O(n)
     * @space_complexity: O(h)
     */
    vector<int> postorder(TreeNode *root)
    {
        if (root == nullptr)
            return res;

        postorder(root->left);
        postorder(root->right);
        res.push_back(root->data);

        return res;
    }
};

#endif