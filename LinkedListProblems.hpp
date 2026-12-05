#ifndef LINKEDLISTPROBLEMS_H
#define LINKEDLISTPROBLEMS_H

#include<bits/stdc++.h>

using namespace std;

/*
 * @author: Bharg Mahajan
 * @description: This class is the blueprint for a linked list node.
 */
class ListNode
{
public:
    int data;
    ListNode *next;
    ListNode() : data(0), next(nullptr) {}
    ListNode(int x) : data(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : data(x), next(next) {}
};

/*
 * @author: Bharg Mahajan
 * @description: This class contains Linked List functions.
 */
class LinkedListProblems {
    /*
     * @brief Deletes the head node of a linked list.
     * @param head A reference to the pointer to the head node of the linked list.
     * @return A pointer to the new head node of the linked list after deletion.
     * @time_complexity: O(1)
     * @space_complexity: O(1)
     */
    ListNode *deleteHead(ListNode *&head)
    {
        head = head->next;

        return head;
    }
};

#endif