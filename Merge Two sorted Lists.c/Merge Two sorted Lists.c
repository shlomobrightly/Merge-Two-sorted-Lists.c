/**
You are given the heads of two sorted linked lists list1 and list2.

Merge the two lists into one sorted list. The list should be made by splicing together the nodes of the first two lists.

Return the head of the merged linked list.

 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */

struct ListNode* mergeTwoLists(struct ListNode* list1, struct ListNode* list2) {
    struct ListNode* p1 = list1;
    struct ListNode* p2 = list2;
    struct ListNode* merged;

    if (!p1) {
        return p2;
    }

    else if (!p2) {
        return p1;
    }

    if (p1->val <= p2->val) {
        merged = p1;
        p1 = p1->next;
    }
    else {
        merged = p2;
        p2 = p2->next;
    }

    struct ListNode* tail = merged;




    while (p1 && p2) {
        if (p1->val <= p2->val) {
            tail->next = p1;
            p1 = p1->next;
        }
        else {
            tail->next = p2;
            p2 = p2->next;
        }
        tail = tail->next;

    }

    if (!p1) {
        while (p2) {
            tail->next = p2;
            p2 = p2->next;
            tail = tail->next;
        }
    }

    else {
        while (p1) {
            tail->next = p1;
            p1 = p1->next;
            tail = tail->next;
        }
    }

    return merged;
}
