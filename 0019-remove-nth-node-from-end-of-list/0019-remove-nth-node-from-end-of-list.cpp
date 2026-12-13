/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* slow = head;
        ListNode* fast = head;
        int size;
        for (int i = 1; i <= n; i++) { // hame last se jis index k node hatan h hm fast pntr ko
                                       // slow pointer utne hi index age kr denge
            if (fast->next == NULL) { // fast pointer list k akhiri node pr pahuch gaya h to
                                      // uske size note kr k loop break kr diya
                size = i;
                break;
            }
            fast = fast->next;
        }
        if (n == size) { // agr size n k equal h means head node ko reove krna h
            head = head->next; // head pointer ko ak node age kr return kia
            return head;
        }

        while (fast->next != NULL) { // nhi to slow pointer ko remove node se
                                     // thik pahle bale node pr le gye
            slow = slow->next;
            fast = fast->next;
        }
       
            slow->next = slow->next->next;
        
        return head;
    }
};