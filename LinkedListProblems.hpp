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

    ListNode *addTwoNumbers(ListNode *&linkedList1, ListNode *&linkedList2)
    {
        int carry = 0;
        ListNode *res = new ListNode(0);
        ListNode *temp = res;

        while (linkedList1 || linkedList2 || carry > 0)
        {
            int sum = carry;

            if (linkedList1)
            {
                sum += linkedList1->data;
                linkedList1 = linkedList1->next;
            }

            if (linkedList2)
            {
                sum += linkedList2->data;
                linkedList2 = linkedList2->next;
            }

            int dig = sum % 10;
            carry = sum / 10;
            temp->next = new ListNode(dig);
            temp = temp->next;
        }

        return res->next;
    }

    /*
     * @brief Rearranges a linked list such that all odd-indexed nodes are grouped together followed by the even-indexed nodes.
     * @param head A reference to the pointer to the head node of the linked list.
     * @return A pointer to the head node of the rearranged linked list.
     * @time_complexity: O(n)
     * @space_complexity: O(1)
     */
    ListNode *oddEvenList(ListNode *&head)
    {
        if (!head || !head->next)
            return head;

        ListNode *odd = head;
        ListNode *even = head->next;
        ListNode *eHead = even;
        while (even && even->next)
        {
            odd->next = even->next;
            odd = odd->next;

            even->next = odd->next;
            even = even->next;
        }

        odd->next = eHead;

        return head;
    }
};

#endif