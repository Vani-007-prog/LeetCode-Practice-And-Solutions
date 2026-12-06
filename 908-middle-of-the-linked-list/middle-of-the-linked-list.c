/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* middleNode(struct ListNode* head) {
    int count=0;
    struct ListNode* temp= head;
    while (temp!= NULL){
        count++;
        temp=temp->next;
    }
    struct ListNode* temp2= head;
    int i=0;
    
    while (i!= count/2){
        temp2= temp2->next;
        i++;
    }
    return temp2;
}