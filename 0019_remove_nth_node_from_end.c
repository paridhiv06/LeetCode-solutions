#include <stdlib.h>

struct ListNode {
    int val;
    struct ListNode *next;
};

struct ListNode* removeNthFromEnd(struct ListNode* head, int n) {
    struct ListNode *temp, *p;
    int sz = 0, i;

    temp = head;

    while(temp != NULL) {
        sz++;
        temp = temp->next;
    }

    if(n == sz) {
        temp = head;
        head = head->next;
        free(temp);
        return head;
    }

    temp = head;

    for(i = 1; i < sz-n; i++) {
        temp = temp->next;
    }

    p = temp->next;
    temp->next = p->next;
    free(p);

    return head;
}