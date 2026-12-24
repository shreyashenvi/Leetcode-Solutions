/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* reverseList(struct ListNode* head) {
    struct ListNode* prev = NULL;
    struct ListNode* curr = head;
    struct ListNode* next = NULL;

    while (curr != NULL) {
        next = curr->next;  // Save the next node before overwriting curr->next
        curr->next = prev;  // Reverse the current node's pointer
        prev = curr;        // Advance prev to current node
        curr = next;        // Advance curr to next node
    }

    return prev;
}