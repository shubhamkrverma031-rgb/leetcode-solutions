#include <assert.h>
#include <stdlib.h>

int isValid(char*);
struct ListNode {
    int val;
    struct ListNode* next;
};
struct ListNode* reverseList(struct ListNode*);

int main(void) {
    assert(isValid("()"));
    assert(isValid("()[]{}"));
    assert(!isValid("(]"));
    assert(!isValid("([)]"));

    struct ListNode nodes[3];
    nodes[0].val = 1;
    nodes[0].next = &nodes[1];
    nodes[1].val = 2;
    nodes[1].next = &nodes[2];
    nodes[2].val = 3;
    nodes[2].next = NULL;
    struct ListNode* reversed = reverseList(&nodes[0]);
    assert(reversed->val == 3);
    assert(reversed->next->val == 2);
    assert(reversed->next->next->val == 1);
    assert(reversed->next->next->next == NULL);
    return 0;
}
